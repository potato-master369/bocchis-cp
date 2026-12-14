#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
	int r, c; cin >> r >> c;

	vector<vector<int>> matr(r, vector<int>(c, 0));

	for (int i = 0; i < r; ++i) {
		string bullSXXX;
		cin >> bullSXXX;
		for (int j = 0; j < c; ++j) {
			if (bullSXXX[j] == 'H') {
				matr[i][j] = 1;
			}
		}
	}

	int pc = 0;
	int dr[] = {-1, 1, 0, 0};
	int dc[] = {0, 0, -1, 1};

	for (int i = 0; i < r; ++i) {
		for (int j = 0; j <c; ++j) {
			if (matr[i][j] == 1) {
				pc++;
				matr[i][j] = 0;

				queue<pair<int, int>> q;
				q.push({i, j});

				while (!q.empty()) {
					auto [current_r, current_c] = q.front();
					q.pop();

					for (int k = 0; k < 4; ++k) {
						int nr = current_r + dr[k];
						int nc = current_c + dc[k];

						if (nr >= 0 && nr < r && nc >= 0 && nc < c && matr[nr][nc] == 1) {
							matr[nr][nc] = 0;
							q.push({nr, nc});
						}
					}
				}
			}
		}
	}

	cout << "Oh, bother. There are " << pc << " pools of hunny.";
}
