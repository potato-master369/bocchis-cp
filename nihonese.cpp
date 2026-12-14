#include <bits/stdc++.h>

using namespace std;
#define int long long
#define IS_VOWEL(x) (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u')
signed main(void) {
  int N, M;
  cin >> N >> M;

  int tung = 0;
    string fish;
    cin >> fish;
    for (int j = 0; j < fish.size(); ++j) {
      if (fish[j] == 'n')
	      continue;
      if (!IS_VOWEL(fish[j])) {
        if (!IS_VOWEL(fish[j + 1]))
		break;
      }
    }
    tung++;
    string fish2;
    cin >> fish2;
    for (int j = 0; j < fish2.size(); ++j) {
      if (fish[j] == 'n')
	      continue;
      if (!IS_VOWEL(fish2[j])) {
        if (!IS_VOWEL(fish2[j + 1]))
		break;
      }
    }
    tung++;
  if (tung == 0)
	  cout << "zero";
  else if (tung == 1)
	  cout << "wan";
  else
	  cout << "su";
}
