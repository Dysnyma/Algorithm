//#include<bits/stdc++.h>
//#define N 1009
//using namespace std;
//
//char a[N][N];
//int dir[4][2] = { {-1,0},{1,0},{0,-1},{0,1} };
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//			cin >> a[i][j];
//		}
//	}
//
//
//	int ans = 0;
//	queue<pair<int, int>> q;
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//			if (a[i][j] == '.') {
//				ans++;
//				q.push({ i,j });
//				a[i][j] = '#';
//
//				while (!q.empty()) {
//					int x= q.front().first;
//					int y = q.front().second;
//
//					q.pop();
//
//					for (auto& b : dir) {
//						int nx = x + b[0];
//						int ny = y + b[1];
//						if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == '.') {
//							q.push({ nx,ny });
//							a[nx][ny] = '#';
//						}
//					}
//				}
//
//			}
//		}
//	}
//
//	cout << ans << '\n';
//	return 0;
//}