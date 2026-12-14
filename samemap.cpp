// B - Same Map in the RPG World
//
// Grids A and B with size (H, W). Each cell in the grid has a symbol `#` or `.`
// written on it.
//
// The symbols written on the cell at the i-th row from the top and j-th column
// from the left in A and B are denoted by A[i, j] and B[i, j] respectively.
//
// The following two operations are called a vertical shift and horizontal
// shift.
//
//  * For each j = 1, 2, ... W, simultaneously do the following:
//     * Simultaneously replace A[1, j], A[2, j]... A[H - 1, j], A[H, j] with
//     A[2, j], A[3, j]... A[H, j], A[1, j]
//
//  * Fpr each i = 1, 2, ... H, simultaneously do the following:
//     * Simultaneously replace A[i, 1], A[i, 2], ..., A[i, W - 1], A[i, W] with
//     A[i, 2], A[i, 3], ..., A[i, W], A[i, 1]
//
// Is there a pair of non-negative integers (s, t) that satisfies the following
// condition? Print Yes if there is, and No otherwise.
//
//  * After applying a vertical shift s times and horizontal shift t times, A is
//  equal to B.
//
//  Here, A is said to be equal to B if and only if A[i, j] = B[i, j] for all
//  integer pairs (i, j) such that 1 <= i <= H and i <= j <= W.

#include <bits/stdc++.h>

#define int long long
using namespace std;

static inline bool comp_grid(vector<vector<char>> a, vector<vector<char>> b) noexcept {
  const size_t rows = a.size();

  for (size_t i = 0; i < rows; ++i) {
    if (a[i].size() != b[i].size())
      return false;
  }

  for (size_t i = 0; i < rows; ++i) {
    const size_t cols = a[i].size();
    if (cols > 0 && std::memcmp(a[i].data(), b[i].data(), cols) != 0) {
      return false;
    }
  }

  return true;
}

signed main(void) {
  int H, W;
  cin >> H >> W;
  vector<vector<char>> f(H, std::vector<char>(W)); // will contain '\0'
  for (int i = 0; i < H; ++i)
    for (int j = 0; j < W; ++i)
      cin >> f[i][j]; // populate with '#' or '.'
  for (int t = 0; t < W; ++t) {
    for (int s = 0; s < H; ++s) {
      vector<vector<char>> lf = f;

    }
  }
  return 0;
}
