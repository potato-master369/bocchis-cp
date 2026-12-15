#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("Ofast,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,tune=native")
int N, a[100005], b[100005], c[100005];

void read(int &v) {
    v = 0;
    char ch = getchar_unlocked();
    for (; ch < '0' || ch > '9'; ch = getchar_unlocked());
    for (; '0' <= ch && ch <= '9'; ch = getchar_unlocked())
        v = (v << 3) + (v << 1) + (ch & 15);
}
signed main(void) {
  read(N);
  for (int i = 0; i < N; ++i)
    read(a[i]);
  for (int i = 0; i < N; ++i)
    read(b[i]);
  for (int i = 0; i < N; i++) {
    int B_i = b[i], A_i = a[i];
    for (int j = 0; i + j < N; j++) {
      c[j] += A_i & ((((b[i + j] - B_i))) >> 31);
    }
    for (int j = N - i; j < N; j++) {
      c[j] += A_i & ((((b[i + j - N] - B_i))) >> 31);
    }
  }
  for (int i = 0; i < N; i++) {
    printf("%d ", c[i]);
  }
}
