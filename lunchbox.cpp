#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    vector<long long> buf(m);
    for (long long i = 0; i < m; ++i) {
        cin >> buf[i];
    }
    sort(buf.begin(), buf.end());

    long long total = 0;
    long long count = 0;
    for (long long i = 0; i < m; ++i) {
        if (total + buf[i] <= n) {
            total += buf[i];
            count++;
        } else {
            break;
        }
    }

    cout << count << "\n";
    return 0;
}

