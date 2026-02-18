//#include<bits/stdc++.h>
//#define N 100000+9
//using namespace std;
//
//
//int n, m;
//vector<int> a(N, 0);
//vector<int> g[N];
//vector<bool> vis(N, false);
//struct Node {
//	int now;//当前在哪个结点
//	int cnt;//包括当前结点，猫猫的连续数量
//};
//
//void bfs() {
//	queue<Node> q;
//	q.push({ 1,a[1]});
//	int ans = 0;
//	vis[1] = true;
//	while (!q.empty()) {
//		int now = q.front().now;
//		int cnt = q.front().cnt;
//		q.pop();
//		
//		if (cnt > m) {
//			continue;
//		}
//
//		for (int v : g[now]) {
//			if (vis[v])continue;
//
//			if (g[v].size() == 1) {
//				if (cnt + a[v] <= m)ans++;
//			}
//			else {
//				q.push({ v,a[v] == 1 ? cnt + 1 : 0 });
//				vis[v] = true;
//			}
//		}
//
//	}
//
//	cout << ans << '\n';
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; i++) {
//		cin >> a[i];
//	}
//
//	for (int i = 1; i <= n - 1; i++) {
//		int u, v;
//		cin >> u >> v;
//		g[u].push_back(v);
//		g[v].push_back(u);
//	}
//
//
//	bfs();
//	return 0;
//}