#include <bits/stdc++.h>

using namespace std;
vector<int> YYYYyou;
int miXXXXXX = -1;

void push(int X) {
  if (X < miXXXXXX)
	  miXXXXXX = X;
  YYYYyou.push_back(X);
}

void pop(void) {
  if (YYYYyou.back() == miXXXXXX) {
  
  }
  YYYYyou.pop_back();
}

int top(void) {
  return YYYYyou.back();
}

int getMin(void) {
  return miXXXXXX;
}
