#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n;
  cin >> n;
  for (int i = 0; i < n; ++i) {
    string arg;
    cin >> arg;
    if (arg[0] == '0')
      cout << "Zero ";
    else if (arg[0] == '1')
      cout << "One ";
    else if (arg[0] == '2')
      cout << "Two ";
    else if (arg[0] == '3')
      cout << "Three ";
    else if (arg[0] == '4')
      cout << "Four ";
    else if (arg[0] == '5')
      cout << "Five ";
    else if (arg[0] == '6')
      cout << "Six ";
    else if (arg[0] == '7')
      cout << "Seven ";
    else if (arg[0] == '8')
      cout << "Eight ";
    else if (arg[0] == '9')
      cout << "Nine ";
    for (int j = 1; arg[j] != '\0'; ++j) {

      if (arg[j] == '0')
        cout << "zero ";
      else if (arg[j] == '1')
        cout << "one ";
      else if (arg[j] == '2')
        cout << "two ";
      else if (arg[j] == '3')
        cout << "three ";
      else if (arg[j] == '4')
        cout << "four ";
      else if (arg[j] == '5')
        cout << "five ";
      else if (arg[j] == '6')
        cout << "six ";
      else if (arg[j] == '7')
        cout << "seven ";
      else if (arg[j] == '8')
        cout << "eight ";
      else if (arg[j] == '9')
        cout << "nine ";
    }
    cout << '\n';
  }
}
