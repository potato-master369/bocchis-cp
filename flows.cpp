#include <bits/stdc++.h>
using namespace std;
#define int long long

/* ドキドキ文芸部・日本語版
 * ？？？　”「おっはよーーー！」”
 *
 * 遠くから騒がしい女の子が周囲の目をまったく気にせず、手を振りながらこっちに走ってくる。
 *
 * あの子はサヨリといって、近所に住んでいる幼馴染だ。
 *
 * 今の俺からするとあまり友達にしたくないタイプだが、あまりに古くからの付き合いだからか、案外うまく行っている。
 *
 * よく一緒に登学していたが、高学生になってから彼女の寝坊が多くなり、待つのがだるくなってきた。
 *
 * こんな風に追いかけて来られるなら、もういっそのこと逃げてしまおうと思う。
 *
 * でも、俺はため息をついて横断歩道の前でサヨリを待った。
**/

signed main(void) {
  int N;
  cin >> N;
  vector<int> k;
  int arr[N];
  int ans[N];
  for (int i = 0; i < N; i++) {
    cin >> arr[i];
  }
  ans[0] = arr[0] + 1;
  k.push_back(0);
  for (int i = 1; i < N; i++) {
    while (k.size() != 0 && arr[k.back()] < arr[i]) {
      k.pop_back();
    }
    if (k.size() != 0) {
      ans[i] = ans[k.back()] + (i - k.back()) * arr[i];
    } else {
      ans[i] = (i + 1) * arr[i] + 1;
    }
    k.push_back(i);
  }
  for (int i = 0; i < N; i++) {
    cout << ans[i] << " ";
  }
}
