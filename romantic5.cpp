#include <bits/stdc++.h>
using namespace std;

int main(void) {
  int N, K;
  scanf("%d %d", &N, &K);
  vector<int> cnt(K + 1, 0);
  for (int i = 0; i < N; ++i) {
    int a;
    scanf("%d", &a);
    cnt[a]++;
  }
  int m = *max_element(cnt.begin() + 1, cnt.end());
  int ans = 0;
  for (int g = 1; g <= K; ++g) {
    if (cnt[g] == m || cnt[g] == m - 1)
      ans++;
  }
  printf("%d\n", ans);
}
