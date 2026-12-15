#include <iostream>
#include <vector>
#include <string>
#include <array>
#include <numeric>
#include <algorithm>
#include <random>
#include <fstream>
#include <chrono>

using namespace std;

// 8 corners: 0:UFL, 1:URF, 2:UBR, 3:ULB, 4:DLF, 5:DFR, 6:DRB, 7:DBL
// Corner 6 (DRB) is never touched by U, L, F moves, so it stays fixed at index 6 with ori 0.
struct State {
    array<uint8_t, 8> p; // permutation
    array<uint8_t, 8> o; // orientation (0, 1, 2)

    bool operator==(const State& other) const {
        return p == other.p && o == other.o;
    }
};

State solved_state() {
    State s;
    iota(s.p.begin(), s.p.end(), 0);
    s.o.fill(0);
    return s;
}

// Multiply: apply 'move' after 's'
State compose(const State& s, const State& m) {
    State res;
    for (int i = 0; i < 8; ++i) {
        res.p[i] = s.p[m.p[i]];
        res.o[i] = (s.o[m.p[i]] + m.o[i]) % 3;
    }
    return res;
}

// Encode state to integer in [0, 3674159]
// Free corner slots are {0, 1, 2, 3, 4, 5, 7} (slot 6 is always corner 6 with ori 0)
int encode(const State& s) {
    constexpr int slots[7] = {0, 1, 2, 3, 4, 5, 7};
    int perm_idx = 0;
    int used = 0;
    for (int k = 0; k < 7; ++k) {
        int val = s.p[slots[k]];
        if (val > 6) val--; // map {0,1,2,3,4,5,7} -> {0..6}
        int smaller = __builtin_popcount(used & ((1 << val) - 1));
        perm_idx = perm_idx * (7 - k) + (val - smaller);
        used |= (1 << val);
    }
    int ori_idx = 0;
    for (int k = 0; k < 6; ++k) {
        ori_idx = ori_idx * 3 + s.o[slots[k]];
    }
    return perm_idx * 729 + ori_idx;
}

// Check order of a state (max is 36)
int get_order(const State& g) {
    State cur = g;
    State id = solved_state();
    for (int k = 1; k <= 36; ++k) {
        if (cur == id) return k;
        cur = compose(cur, g);
    }
    return -1;
}

// Define the 6 basic moves:
// 0: U, 1: U', 2: L, 3: L', 4: F, 5: F'
array<State, 6> build_moves() {
    array<State, 6> M;
    for (int m = 0; m < 6; ++m) M[m] = solved_state();

    // U clockwise (0): cycle (0 -> 3 -> 2 -> 1 -> 0), ori unchanged
    M[0].p = {1, 2, 3, 0, 4, 5, 6, 7};
    M[0].o = {0, 0, 0, 0, 0, 0, 0, 0};
    M[1] = compose(compose(M[0], M[0]), M[0]); // U'

    // L clockwise (2): cycle (0 -> 4 -> 7 -> 3 -> 0), twists corners
    M[2].p = {3, 1, 2, 7, 0, 5, 6, 4};
    M[2].o = {1, 0, 0, 2, 2, 0, 0, 1};
    M[3] = compose(compose(M[2], M[2]), M[2]); // L'

    // F clockwise (4): cycle (0 -> 1 -> 5 -> 4 -> 0), twists corners
    M[4].p = {4, 0, 2, 3, 5, 1, 6, 7};
    M[4].o = {2, 1, 0, 0, 1, 2, 0, 0};
    M[5] = compose(compose(M[4], M[4]), M[4]); // F'

    return M;
}

const int L = 102061;
const int N_STATES = 3674160;

int main() {
    auto M = build_moves();
    mt19937 rng(42);

    // Precompute all 3-move and 4-move equivalent sequences (same net State)
    vector<vector<vector<int>>> equiv3(N_STATES), equiv4(N_STATES);
    
    // Generate non-trivial 3-move sequences
    for (int a = 0; a < 6; ++a) {
        for (int b = 0; b < 6; ++b) {
            if ((a ^ 1) == b) continue; // skip inverse
            for (int c = 0; c < 6; ++c) {
                if ((b ^ 1) == c) continue;
                State s = compose(compose(M[a], M[b]), M[c]);
                equiv3[encode(s)].push_back({a, b, c});
            }
        }
    }
    // Generate non-trivial 4-move sequences
    for (int a = 0; a < 6; ++a) {
        for (int b = 0; b < 6; ++b) {
            if ((a ^ 1) == b) continue;
            for (int c = 0; c < 6; ++c) {
                if ((b ^ 1) == c) continue;
                for (int d = 0; d < 6; ++d) {
                    if ((c ^ 1) == d) continue;
                    State s = compose(compose(compose(M[a], M[b]), M[c]), M[d]);
                    equiv4[encode(s)].push_back({a, b, c, d});
                }
            }
        }
    }

    // Build initial sequence of length L whose total product has order 36
    vector<int> S(L);
    vector<State> pref(L + 1);
    while (true) {
        pref[0] = solved_state();
        for (int i = 0; i < L; ++i) {
            int mv;
            do {
                mv = rng() % 6;
            } while (i > 0 && (mv ^ 1) == S[i - 1]);
            S[i] = mv;
            pref[i + 1] = compose(pref[i], M[mv]);
        }
        if (get_order(pref[L]) == 36) break;
    }

    // Precompute the 36 powers of G = pref[L]
    State G = pref[L];
    array<State, 36> G_pow;
    G_pow[0] = solved_state();
    for (int k = 1; k < 36; ++k) G_pow[k] = compose(G_pow[k - 1], G);

    // Count how many times each of the 3,674,160 states is visited
    vector<uint16_t> vis(N_STATES, 0);
    int covered = 0;

    auto add_point = [&](const State& base, int delta) {
        for (int k = 0; k < 36; ++k) {
            int code = encode(compose(G_pow[k], base));
            if (delta == 1) {
                if (vis[code]++ == 0) covered++;
            } else {
                if (--vis[code] == 0) covered--;
            }
        }
    };

    for (int i = 0; i < L; ++i) {
        add_point(pref[i], 1);
    }

    auto save_best = [&]() {
        ofstream out("ans.txt");
        for (int x : S) out << x;
        out << "\n";
    };

    cout << "Initial coverage: " << covered << " / " << N_STATES
         << " (" << (100.0 * covered / N_STATES) << "%, score ~"
         << (90.0 * covered / N_STATES) << ")\n";
    save_best();

    // Hill-climb using equal-net-effect 3-move and 4-move window replacements
    long long iters = 0;
    auto start_time = chrono::steady_clock::now();
    while (true) {
        iters++;
        bool use4 = (rng() % 2 == 0);
        int len = use4 ? 4 : 3;
        int pos = rng() % (L - len);

        // Compute net effect of S[pos .. pos + len - 1]
        State net = solved_state();
        for (int j = 0; j < len; ++j) net = compose(net, M[S[pos + j]]);
        int code = encode(net);

        const auto& pool = use4 ? equiv4[code] : equiv3[code];
        if (pool.size() <= 1) continue;

        const auto& cand = pool[rng() % pool.size()];

        // Evaluate delta in coverage for the (len - 1) intermediate states
        int old_cov = covered;
        for (int j = 1; j < len; ++j) add_point(pref[pos + j], -1);

        vector<State> new_mid(len);
        new_mid[0] = pref[pos];
        for (int j = 1; j < len; ++j) {
            new_mid[j] = compose(new_mid[j - 1], M[cand[j - 1]]);
            add_point(new_mid[j], 1);
        }

        if (covered >= old_cov) {
            // Accept move
            for (int j = 0; j < len; ++j) S[pos + j] = cand[j];
            for (int j = 1; j < len; ++j) pref[pos + j] = new_mid[j];
        } else {
            // Revert move
            for (int j = 1; j < len; ++j) add_point(new_mid[j], -1);
            for (int j = 1; j < len; ++j) add_point(pref[pos + j], 1);
        }

        if (iters % 20000 == 0) {
            double sec = chrono::duration<double>(chrono::steady_clock::now() - start_time).count();
            cout << "[" << (int)sec << "s] Iter " << iters
                 << " | Coverage: " << covered << "/" << N_STATES
                 << " (" << (100.0 * covered / N_STATES) << "%, score ~"
                 << (90.0 * covered / N_STATES) << ")\n";
            save_best();
        }
    }
    return 0;
}


