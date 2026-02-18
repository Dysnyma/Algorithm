//#include<iostream>
//
//#define N 109
//using namespace std;
//
//char a[N][N];
//
//int dir[8][2] = { {0,1},{0,-1},{1,0},{-1,0},{1,-1},{1,1},{-1,1},{-1,-1} };
//int fa[N*N+1];
//int ans=0;
//int find(int x) {
//	if (fa[x] != x) {
//		return fa[x] = find(fa[x]);
//	}
//	else {
//		return x;
//	}
//}
//
//void merge(int x, int y) {
//	x = find(x), y = find(y);
//	if (x == y) {
//		return;
//	}
//	else {
//		fa[x] = y;
//		ans--;
//	}
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	int n, m;
//	cin >> n >> m;
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//			cin >> a[i][j];
//			int id = i * m + j;
//			fa[id] = id;
//			if (a[i][j] == 'W') {
//				ans++;
//			}
//		}
//	}
//
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//			if (a[i][j] == 'W') {
//				for (auto& b : dir) {
//					int nx = i + b[0], ny = j + b[1];
//
//					if (nx >= 1 && nx <= n && ny >= 1 && ny <= m&&a[nx][ny]=='W') {
//						int id1 = i * m + j, id2 = nx * m + ny;
//						merge(id1, id2);
//					}
//				}
//			}
//		}
//	}
//
//
//	cout << ans << '\n';
//	return 0;
//}