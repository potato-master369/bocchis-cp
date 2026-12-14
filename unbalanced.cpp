#include <bits/stdc++.h>
using namespace std;

signed main() {
    string s;
    cin >> s;

    for (int i = 0; i + 2 < (int)s.size(); ++i) {
        if (s[i] == s[i + 1] ||
            s[i] == s[i + 2] ||
            s[i + 1] == s[i + 2]) {
            cout << i + 1 << " " << i + 3;
            return 0;
        }
    }

    cout << "-1 -1";
}
