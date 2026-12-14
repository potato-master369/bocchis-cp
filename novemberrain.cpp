#include <bits/stdc++.h> 
#include <climits> 
#include <ratio> 
using namespace std; 
#define int long long 
 
signed main(void) { 
  ios::sync_with_stdio(false); 
  cin.tie(nullptr); 
 
  int N; cin >> N; 
  vector<int> a(N); 
  for (int i = 0; i < N; ++i) 
    cin >> a[i]; 
 
  int answer = a[0]; 
  for (int i = 1; i < N; ++i) { 
    if (a[i] > a[i - 1]) answer += a[i] - a[i - 1]; 
  } 
 
  cout << answer << '\n'; 
} 
