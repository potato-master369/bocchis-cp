#include <bits/stdc++.h>
#include <cstdio>
#include <unistd.h>
using namespace std;
#define int long long
inline void in(int& x){
    x = 0; char ch;
    do {ch = getchar_unlocked();} while (ch < '0' || ch >'9');
    while (ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+(ch-'0');
        ch = getchar_unlocked();
    }
}

signed main(void) {
  int n, a, b, x = 0, y = 0;
  in(n);
  for (int i = 0; i < n; ++i) {
    in(a); in (b);
    x += a;
    y += b;
  }
    char buf[256];
    sprintf(buf, "%lld %lld", x, y);
    write(STDOUT_FILENO, buf, strlen(buf)); 
}
