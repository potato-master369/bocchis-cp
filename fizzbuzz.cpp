#include <bits/stdc++.h>
using namespace std;
int main(void) {
  int N, A, B;
  cin >> N >> A >> B;
  for (int i = 1; i < N + 1; ++i) {
    if (i % A == 0) {
      if (i % B == 0) {
        cout << "FizzBuzz\n";
      } else {
        cout << "Fizz\n";
      }
    } else {
      if (i % B == 0) {
        cout << "Buzz\n";
      } else {
        cout << i << "\n";
      }
    }
  }
}
