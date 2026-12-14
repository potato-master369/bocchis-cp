// From Mikupedia, the un-free (￥6 million) encyclopedia!
//
// CodeBreaker (online judge)
//
// For more uses of "codebreaker", see Codebreaker:disambiguation
//
// About codeBreaker
//
// CodeBreaker is an online judge (online judge: website on the
// internet for the judging of solutions to an archive of
// competitive programming problems) made in Singapore.
//
// It is commonly used by students from Singaporean schools, as a
// training platform for the National Olympiad in Informatics.
//
// CodeBreaker also has a long-standing reputation of creating
// "joke problems" intended to mess with the reader, by introducing
// absurd problems, with solutions such as submitting a blank file
// or specific names related to the platform [This section of the
// article requires a source].
//
// History
//
// Idk
//
// Sources
//
// 1. My Ass

#include <bits/stdc++.h>
#include <queue>
using namespace std;
#define int long long

//     _________________
//    /                /
//   /                /
//  /                /
// /________________/

signed main(void) {
  int n, d, k; cin >> n >> d >> k;
  vector<int> a(n);
  for (int i = 0; i < n;++i)
	  cin >> a[i];
  sort(a.begin(), a.end());
  priority_queue<int, vector<int>>pq;
  int ans = 0;
  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += a[i];
    pq.emplace(a[i]);
    while (!pq.empty() && sum > d && k > 0) {
      sum -= (pq.top() + 1)/2;
      pq.pop();
      k--;
    }
    if (sum > d)
	    break;
    ans++;
  }
  cout << ans;
}
