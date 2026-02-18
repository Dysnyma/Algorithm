//#include<bits/stdc++.h>
//#define N 5+5
//using namespace std;
//
//int n, m, t;
//int sx, sy, fx, fy;
//
//vector<vector<bool>> vis(N, vector<bool>(N, 0));
//vector<vector<bool>> a(N, vector<bool>(N, 0));
//int ans = 0;
//
//
//int d[4][2] = { {0,1},{0,-1},{1,0},{-1,0} };
//void dfs(int x, int y) {
//	vis[x][y] = true;
//	if (x == fx && y == fy) {
//		ans++;
//		return;
//	}
//
//	for (int i = 0; i < 4; i++) {
//		int nx = x + d[i][0];
//		int ny = y + d[i][1];
//		if (nx<1 || nx>n || ny<1 || ny>m || a[nx][ny] || vis[nx][ny])
//			continue;
//
//		dfs(nx, ny);
//		vis[nx][ny] = false;
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//
//	cin >> n >> m >> t;
//
//
//	cin >> sx >> sy >> fx >> fy;
//	for (int i = 0; i < t; i++) {
//		int x, y;
//		cin >> x >> y;
//		a[x][y] = true;
//	}
//
//	if (a[sx][sy] || a[fx][fy]) {
//		ans = 0;
//	}
//	else {
//		dfs(sx, sy);
//	}
//
//	cout << ans << '\n';
//	return 0;
//}
