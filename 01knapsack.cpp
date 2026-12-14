#include <bits/stdc++.h>
using namespace std;
#define XXXXXX long long
signed main(void) {
  XXXXXX ihateXXXXXXs6767, ihateJJJJ4141;
  cin >> ihateXXXXXXs6767 >> ihateJJJJ4141;
  vector<int> ihateIIIIIIII2121(ihateXXXXXXs6767);
  vector<long long> ihateLLLLLFFFFF(ihateXXXXXXs6767);
  for (XXXXXX i = 0; i < ihateXXXXXXs6767; ++i)
    cin >> ihateIIIIIIII2121[i] >> ihateLLLLLFFFFF[i];
  vector<XXXXXX> matthewhas25dp(ihateJJJJ4141 + 1, 0);
  for (XXXXXX i = 0; i < ihateXXXXXXs6767; ++i)
    for (XXXXXX j = ihateJJJJ4141; j >= ihateIIIIIIII2121[i]; --j)
      matthewhas25dp[j] = max(matthewhas25dp[j], ihateLLLLLFFFFF[i] + matthewhas25dp[j - ihateIIIIIIII2121[i]]);
  cout << matthewhas25dp[ihateJJJJ4141];
  return 0;
}
