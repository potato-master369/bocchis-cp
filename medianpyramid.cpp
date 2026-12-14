#include <iostream>
#include <vector>
using namespace std;

// nigga
int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int len = 2 * n - 1;
    vector<int> a(len + 1);
    for (int i = 1; i <= len; ++i) {
        cin >> a[i];
    }

    int c = n;
    for (int d = 0; d <= n - 2; ++d) {
        if (a[c - d] == a[c - d - 1]) {
            cout << a[c - d] << '\n';
            return 0;
        }
        if (a[c + d] == a[c + d + 1]) {
            cout << a[c + d] << '\n';
            return 0;
        }
    }
    cout << (a[c] ^ ((n - 1) & 1)) << '\n';
    return 0;
}

