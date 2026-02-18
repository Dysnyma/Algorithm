//#include<bits/stdc++.h>
//#define N 200
//using namespace std;
//
//int n, m;
//char a[N][N];
//int dir[8][2] = { {0,1},{0,-1},{1,0},{-1,0} ,{-1,-1},{-1,1},{1,-1},{1,1} };
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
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
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//
//			if (a[i][j] == 'W') {
//				queue<pair<int, int>> q;
//				q.push({ i,j });
//				a[i][j] = '.';
//				ans++;
//				while (!q.empty()) {
//					int x = q.front().first;
//					int y = q.front().second;
//					q.pop();
//					for (int k = 0; k < 8; k++) {
//						int nx = x + dir[k][0];
//						int ny = y + dir[k][1];
//						if (nx<1 || nx>n || ny < 1 || ny>m || a[nx][ny] == '.')continue;
//						q.push({ nx,ny });
//						a[nx][ny] = '.';
//					}
//
//				}
//			}
//		}
//	}
//	cout << ans << '\n';
//	return 0;
//}