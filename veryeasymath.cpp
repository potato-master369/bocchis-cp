#include <bits/stdc++.h>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  if (!(cin >> n))
    return 0;

  string s;
  for (int k = 0; k < n; ++k) {
    cin >> s;

    if (s == "-1") {
      s = "0";
    } else if (s[0] == '-') {
      int i = s.size() - 1;
      while (s[i] == '0') {
        s[i] = '9';
        i--;
      }
      s[i]--;
      if (s[1] == '0') {
        s.erase(1, 1);
      }
    } else {
      int i = s.size() - 1;
      while (i >= 0 && s[i] == '9') {
        s[i] = '0';
        i--;
      }
      if (i >= 0) {
        s[i]++;
      } else {
        s = '1' + s;
      }
    }

    cout << s << (k == n - 1 ? "" : " ");
  }
  cout << "\n";

  return 0;
}
