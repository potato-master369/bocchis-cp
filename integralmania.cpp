#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int q, x, n = 0;
    int even = 0, odd = 0;
    char s;

    deque<int> kwewe;

    cin >> q;

    while (q--) {
        cin >> s;

        if (s == 'S') {
            cin >> x;
            kwewe.push_back(x);

            if (n % 2 == 0)
                odd += x;
            else
                even += x;

            ++n;
        }
        else if (s == 'R') {
            odd -= kwewe.front();
            kwewe.pop_front();
            swap(even, odd);
            --n;
        }

        cout << (n < 2 ? 0 : even) << '\n';
    }
}

