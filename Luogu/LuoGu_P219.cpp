//#include<bits/stdc++.h>
//#define N 50
//using namespace std;
//
//int n;
//int a[N][N];
//int num[N];
//int ans = -1;
//bool vis[N];
//vector<int> road(N, 0);
//int idx = 0;
//void dfs(int now,int cnt,vector<int> &b) {
//	
//	if (ans < cnt) {
//		idx = b.size();
//		for (int i = 0; i < b.size(); i++) {
//			road[i] = b[i];
//		}
//		ans = cnt;
//	}
//
//	bool flag = false;
//	for (int i = now + 1; i <= n; i++) {
//		if (!vis[i] && a[now][i] == 1) {
//			flag = true;
//			vis[i] = true;
//			b.push_back(i);
//			dfs(i, cnt+num[i], b);
//			vis[i] = false;
//			b.pop_back();
//		}
//	}
//	if (!flag)return;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin >> n;
//	for (int i = 1; i <= n; i++) {
//		cin >> num[i];
//	}
//
//	for (int i = 1; i <= n - 1; i++) {
//		for (int j = i + 1; j <= n; j++) {
//			int v;
//			cin >> v;
//			a[i][j] = a[j][i] = v;
//		}
//		
//	}
//
//
//	for (int i = 1; i <= n; i++) {
//		vector<int> b;
//		vis[i] = true;
//		b.push_back(i);
//		dfs(i,num[i], b);
//		vis[i] = false;
//		b.pop_back();
//	}
//
//	for (int i = 0; i < idx; i++) {
//		cout << road[i];
//		if (i == idx - 1) {
//			cout << '\n';
//		}
//		else {
//			cout << ' ';
//		}
//	}
//	cout << ans << '\n';
//
//	return 0;
//}