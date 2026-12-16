#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007
signed main(void) {
  ll n, l;
  cin >> n >> l;
  pair<ll, ll> beds[n + 1];
  ll cnt = 0;
  for (ll i = 1; i <= n; ++i) {
    ll x, y;
    cin >> x >> y;
    beds[i] = {x, y};
    for (ll j = 1; j < i; ++j) {
      ll xDiff = llabs(beds[j].first - beds[i].first);
      ll yDiff = llabs(beds[j].second - beds[i].second);
      ll diffSq = xDiff * xDiff + yDiff * yDiff;
      if (diffSq <= l * l)
        cnt++;
    }
  }
  cout << cnt << "\n";
}
