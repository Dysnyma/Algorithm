//#include<bits/stdc++.h>
//#define N 10+10
//using namespace std;
//
//int n;
//vector<int> s(N, 0);
//vector<int> b(N, 0);
//int ans = 1e9;
//
//void dfs(int x, int ss, int bb) {
//	if (x > n) {
//		if(bb!=0)
//		ans = min(ans, abs(ss - bb));
//		return;
//	}
//
//	dfs(x + 1, ss * s[x], bb + b[x]);
//	dfs(x + 1, ss, bb);
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n;
//	for (int i = 1; i <= n; i++) {
//		cin >> s[i] >> b[i];
//	}
//
//	dfs(1, 1, 0);
//	cout << ans << '\n';
//	return 0;
//}