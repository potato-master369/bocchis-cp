#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void){
  int n;
  cin >> n;
  
  vector < pair <int, int> > jobs(n);
  for (int i = 0; i < n; ++i) cin >> jobs[i].first >> jobs[i].second;
  
  sort(jobs.begin(), jobs.end(), [](auto& a, auto& b){
    if (a.second != b.second) return a.second < b.second;
    else return a.first < b.first;
  });
  
  int t = 0;
  for (int i = 0; i < n; ++i){
    if (t + jobs[i].first > jobs[i].second){
      cout << "No\n";
      return 0;
    }
    t += jobs[i].first;
  }
  
  cout << "Yes\n";
}
