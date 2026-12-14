#include <bits/stdc++.h>
using namespace std;

int main() {
    #define int long long
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N; cin >> N;
    vector<int> H(N);
    for (int i = 0; i < N; ++i) cin >> H[i];

    vector<int> ans(N, 0);
    stack<int> st; // stores indices

    for (int i = 0; i < N; ++i) {
        // H[i] is the next greater element for everything in stack < H[i]
        while (!st.empty() && H[st.top()] < H[i]) {
            ans[st.top()] = i + 1; // 1-indexed
            st.pop();
        }
        st.push(i);
    }
    // remaining in stack have no next greater → stay 0

    for (int i = 0; i < N; ++i)
        cout << ans[i] << " \n"[i == N-1];
}
