#include <bits/stdc++.h>

// i dont remember when i did this, but i added this in later on
// i think its slop
//
// i cleaned it up and redid it in hindsight :)
using namespace std;
int main(void) {
  int n, k;
  vector<int> a;
  cin >> n >> k;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  string line;
  // x - sing trip
  // y - daypass
  getline(cin, line);

  stringstream ss(line);
  int number;
  int count = 0;
  while (count < n && ss >> number) {
    a.push_back(number);
    count++;
  }
  int highscore = 0;
  for (int i = 0; i <= a.size() - k; ++i) {
    int sum = 0;
    for (int j = i; j < i + k; ++j) {
      sum += a[j];
    }
    if (sum > highscore) {
      highscore = sum;
    }
  }
  cout << highscore;
}
