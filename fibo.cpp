#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int a;
    cin >> a;
    vector<long long> fib;
    cout << "0\n1\n";
    fib.push_back(0);
    fib.push_back(1);
    for (int i = 2; i < a + 1; ++i) {
        fib.push_back((fib[fib.size() - 1] + fib[fib.size() - 2]) % 998244353);
        cout << fib[fib.size() - 1] << "\n";
    }
}
