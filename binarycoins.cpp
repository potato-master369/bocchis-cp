#include <bits/stdc++.h>

using namespace std;

int main(void) {
  uint64_t FUCKINGNIGGERS, ans=0; cin >> FUCKINGNIGGERS;
  while (FUCKINGNIGGERS > 0) {
    FUCKINGNIGGERS &= (FUCKINGNIGGERS - 1);
    ans++;
  }
  cout << ans << '\n';
}
