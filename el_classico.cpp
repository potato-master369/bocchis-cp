#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;
  if (N <= 1) {
    cout << "Hello World!";
  } else if (N <= 2) {
    cout << "Bye Bye World!";
  } else if (N % 7 == 0 || N % 11 == 0) {
    cout << "Seven Eleven";
  } else {
    cout << "skibidi";
  }
}
