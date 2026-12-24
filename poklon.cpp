#include <cmath>
#include <vector>
#pragma GCC optimize("O3,unroll-loops")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <unistd.h>
using namespace std;
using namespace __gnu_pbds;

#pragma GCC target("avx2,bmi,bmi2,popcnt,lzcnt")

#define int long long
using u32 = uint32_t;
using u64 = uint64_t;
using i128 = __int128;
using ld = long double;
using pi = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
using vpi = vector<pi>;
template <class T> using minheap = priority_queue<T, vector<T>, greater<T>>;

template <class T>
using ordered_set =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define rep(i, n) for (int i = 0, i##_end = (n); i < i##_end; ++i)
#define FOR(i, a, b) for (int i = (a), i##_end = (b); i < i##_end; ++i)
#define per(i, n) for (int i = (n) - 1; i >= 0; --i)
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define sz(x) ((int)(x).size())
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define uniq(x) (sort(all(x)), (x).erase(unique(all(x)), end(x)))

constexpr int INF = 4e18;
constexpr int MOD = 1000000007;
constexpr int dx[] = {1, -1, 0, 0, 1, 1, -1, -1};
constexpr int dy[] = {0, 0, 1, -1, 1, -1, 1, -1};

static constexpr size_t N = 1 << 16;
char ib[N], ob[N];
size_t ip = 0, il = 0, op = 0;

int get() {
  if (ip == il) {
    ip = il = 0;
    auto n = ::read(0, ib, N);
    if (n <= 0)
      return EOF;
    il = n;
  }
  return ib[ip++];
}
int skip() {
  int c = get();
  while (c != EOF && c <= ' ')
    c = get();
  return c;
}
template <class T, enable_if_t<is_integral_v<T>, signed> = 0> void read(T &x) {
  int c = skip();
  bool neg = c == '-';
  if (neg)
    c = get();
  u64 u = 0;
  for (; c >= '0' && c <= '9'; c = get())
    u = u * 10 + (c - '0');
  x = static_cast<T>(neg ? 0 - u : u);
}
void read(char &x) { x = skip(); }
void read(string &s) {
  s.clear();
  for (int c = skip(); c != EOF && c > ' '; c = get())
    s += char(c);
}
template <class A, class B> void read(pair<A, B> &p) {
  read(p.first), read(p.second);
}
template <class T> void read(vector<T> &v) {
  for (auto &x : v)
    read(x);
}

void flush() {
  fwrite(ob, 1, op, stdout);
  fflush(stdout);
  op = 0;
}
void write(char c) {
  if (op == N)
    flush();
  ob[op++] = c;
}
void write(const char *s) {
  while (*s)
    write(*s++);
}
void write(const string &s) {
  for (char c : s)
    write(c);
}
template <class T, enable_if_t<is_integral_v<T>, signed> = 0> void write(T x) {
  char buf[24];
  auto res = to_chars(buf, buf + sizeof(buf), x);
  for (char *p = buf; p != res.ptr; ++p)
    write(*p);
}
template <class A, class B> void write(const pair<A, B> &p) {
  write(p.first), write(' '), write(p.second);
}
template <class T> void write(const vector<T> &v) {
  for (size_t i = 0; i < v.size(); ++i) {
    if (i)
      write(' ');
    write(v[i]);
  }
}

template <class... T> void in(T &...x) { (read(x), ...); }
template <class T, class... R> void out(const T &x, const R &...r) {
  write(x);
  ((write(' '), write(r)), ...);
  write('\n');
}
void YES(bool ok = true) { out(ok ? "YES" : "NO"); }
void Yes(bool ok = true) { out(ok ? "Yes" : "No"); }
#ifdef LOCAL
template <class A, class B>
ostream &operator<<(ostream &os, const pair<A, B> &p) {
  return os << '(' << p.first << ", " << p.second << ')';
}
template <class T, class = typename T::value_type,
          enable_if_t<!is_same_v<T, string>, signed> = 0>
ostream &operator<<(ostream &os, const T &c) {
  os << '{';
  for (const auto &x : c)
    os << x << ' ';
  return os << '}';
}
template <class... T> void dbg_out(const T &...x) {
  ((cerr << ' ' << x), ...);
  cerr << endl;
}
#define dbg(...) (cerr << "[" << #__VA_ARGS__ << "]:", dbg_out(__VA_ARGS__))
#else
#define dbg(...) ((void)0)
#endif

template <class T> bool chmin(T &a, const T &b) {
  return b < a ? a = b, true : false;
}
template <class T> bool chmax(T &a, const T &b) {
  return a < b ? a = b, true : false;
}
inline int ceil_div(int a, int b) {
  return a / b + ((a % b != 0) && ((a > 0) == (b > 0)));
}
inline int floor_div(int a, int b) {
  return a / b - ((a % b != 0) && ((a > 0) != (b > 0)));
}
int power(int b, int e, int m = MOD) {
  int r = 1 % m;
  b %= m;
  if (b < 0)
    b += m;
  for (; e > 0; e >>= 1, b = (i128)b * b % m)
    if (e & 1)
      r = (i128)r * b % m;
  return r;
}
int modinv(int a, int m = MOD) { return power(a, m - 2, m); }
template <class F> int first_true(int lo, int hi, F f) {
  while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    if (f(mid))
      hi = mid;
    else
      lo = mid + 1;
  }
  return lo;
}
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int l, int r) { return uniform_int_distribution<int>(l, r)(rng); }

struct Hash {
  size_t operator()(u64 x) const {
    static const u64 seed = rng();
    x += seed + 0x9e3779b97f4a7c15ULL;
    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
    x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
    return x ^ (x >> 31);
  }
};

struct DSU {
  vi p;
  int comps;
  DSU(int n) : p(n, -1), comps(n) {}
  int find(int x) { return p[x] < 0 ? x : p[x] = find(p[x]); }
  bool unite(int a, int b) {
    a = find(a), b = find(b);
    if (a == b)
      return false;
    if (p[a] > p[b])
      swap(a, b);
    p[a] += p[b], p[b] = a, --comps;
    return true;
  }
  int size(int x) { return -p[find(x)]; }
};

struct Fenwick {
  vi t;
  Fenwick(int n) : t(n + 1) {}
  void add(int i, int v) {
    for (++i; i < sz(t); i += i & -i)
      t[i] += v;
  }
  int sum(int r) {
    int s = 0;
    for (; r > 0; r -= r & -r)
      s += t[r];
    return s;
  }
  int sum(int l, int r) { return sum(r) - sum(l); }
};

vi spf_sieve(int n) {
  vi spf(n + 1), primes;
  FOR(i, 2, n + 1) {
    if (!spf[i])
      spf[i] = i, primes.pb(i);
    for (int p : primes) {
      if (p > spf[i] || i * p > n)
        break;
      spf[i * p] = p;
    }
  }
  return spf;
}

struct mo {
  int l, r, idx;
};

vi mos(const vi &a, vector<mo> queries) {
  int n = a.size();
  int s = max(1, static_cast<int32_t>(sqrt(n)));
  sort(queries.begin(), queries.end(), [&](const auto &x, const auto &y) {
    int bx = x.l / s;
    int by = y.l / s;
    if (bx != by)
      return bx < by;
    return (bx & 1) ? (x.r > y.r) : (x.r < y.r);
  });
  vi freq(1e6);
  freq.reserve(n * 2);
  int e = 0;

  auto add = [&](int val) {
    int &f = freq[val];
    if (f == 2)
      --e;
    ++f;
    if (f == 2)
      ++e;
  };

  auto remove = [&](int val) {
    int &f = freq[val];
    if (f == 2)
      --e;
    --f;
    if (f == 2)
      ++e;
  };

  vector<int> ans(queries.size());
  int cur_l = 0, cur_r = -1;

  for (const auto &q : queries) {
    while (cur_l > q.l)
      add(a[--cur_l]);
    while (cur_r < q.r)
      add(a[++cur_r]);
    while (cur_l < q.l)
      remove(a[cur_l++]);
    while (cur_r > q.r)
      remove(a[cur_r--]);
    ans[q.idx] = e;
  }

  return ans;
}

signed main() {
  int n, q;
  read(n);
  read(q);
  vi a(n);
  FOR(i, 0, n)
	  read(a[i]);
  vector<mo> queries(q);
  FOR(i, 0, q) {
    read(queries[i].l);
    read(queries[i].r);
    --queries[i].l;
    --queries[i].r;
    queries[i].idx = i;
  }
  vi ans = mos(a, queries);
  for (int &x : ans) {
    write(x);
    write("\n");
  }
  flush();
  return 0;
}
