#include <bits/stdc++.h>

using namespace std;

struct row_t {
  int cur;
  vector<int> rem;
  int idx = 0;

  bool empty() const { return idx >= (int)rem.size(); }
  int front() const { return rem[idx]; }
  void pop() { idx++; }

  bool operator<(const row_t &other) const { return cur < other.cur; } // overwrite ==
};

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  vector<bool> seen(n, false);
  vector<row_t> rows;
  vector<int> ans;
  ans.reserve(n);

  for (int i = 0; i < m; ++i) {
    int t;
    cin >> t;
    vector<int> stack(t);
    for (int j = 0; j < t; ++j) {
      cin >> stack[j];
      seen[stack[j]] = true;
      if (j > 0 && stack[j] < stack[j - 1]) {
        cout << "NO\n";
        return 0;
      }
    }
    ans.push_back(stack[0]);
    row_t r;
    r.cur = stack[0];
    r.rem.assign(stack.begin() + 1, stack.end());
    rows.push_back(move(r));
  }

  row_t fake;
  fake.cur = -1;
  for (int x = 0; x < n; ++x) {
    if (!seen[x]) {
      fake.rem.push_back(x);
    }
  }
  rows.push_back(move(fake));

  sort(rows.begin(), rows.end());

  int r = 0;
  while (r <= m) {
    if (rows[r].empty()) {
      r++;
      continue;
    }
    int x = rows[r].front();
    if (r == m || x < rows[r + 1].cur) {
      ans.push_back(x);
      rows[r].cur = x;
      rows[r].pop();
      if (r > 0)
        r--;
    } else {
      r++;
    }
  }

  if ((int)ans.size() == n) {
    cout << "YES\n";
    for (int i = 0; i < n; ++i) {
      cout << ans[i] << (i + 1 == n ? "" : " ");
    }
    cout << "\n";
  } else {
    cout << "NO\n";
  }

  return 0;
}
