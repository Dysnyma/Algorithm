//#include<bits/stdc++.h>
//#define N 200+200
//using namespace std;
//
//int n, a, b;
//vector<int> k(N, 0);
//vector<bool> vis(N, false);
//struct Node {
//	int now;
//	int cnt;
//};
//
//
//void bfs() {
//	queue<Node> q;
//	q.push({ a,0 });
//	vis[a] = true;
//	while (!q.empty()) {
//		Node node = q.front();
//		q.pop();
//
//		if (node.now == b) {
//			cout << node.cnt << '\n';
//			return;
//		}
//
//		int now = node.now;
//		int cnt = node.cnt;
//		if (now - k[now] >= 1 && now - k[now] <= n&&!vis[now - k[now]]) {
//			if (now - k[now] == b) {
//				cout << cnt + 1 << '\n';
//				return;
//			}
//
//			q.push({ now - k[now] ,cnt + 1 });
//			vis[now - k[now]] = true;
//		}
//
//		if (now + k[now] >= 1 && now + k[now] <= n&&!vis[now + k[now]]) {
//			if (now + k[now] == b) {
//				cout << cnt + 1 << '\n';
//				return;
//			}
//			q.push({ now + k[now] ,cnt + 1 });
//			vis[now + k[now]] = true;
//		}
//	}
//
//	cout << -1 << '\n';
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin >> n >> a >> b;
//	for (int i = 1; i <= n; i++)cin >> k[i];
//	if (a == b) {
//		cout << 0 << '\n';
//		return 0;
//	}
//	bfs();
//	return 0;
//}