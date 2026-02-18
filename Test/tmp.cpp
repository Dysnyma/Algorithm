//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<queue>
//#include<utility>
//#define int long long
//signed main() {
//	std::ios::sync_with_stdio(false);
//	std::cin.tie(nullptr);
//
//	int n;
//	std::cin >> n;
//	std::vector<int> t(n);
//	for (int i = 0; i < n; ++i)std::cin >> t[i];
//
//	std::sort(t.begin(), t.end());
//
//	int ans = 0;
//	if (n == 1) {
//		ans += t[0];
//	}
//	else if (n == 2) {
//		ans += t[1];
//	}
//	else {
//		
//		for (int i = 2; i + 1 < n; i += 2) {
//			ans += t[1] + t[0] + t[i + 1] + t[1];
//		}
//
//		if (n % 2 == 0) {
//			ans += t[1];
//		}
//		else {
//			ans += t[n - 1] + t[0] + t[1];
//		}
//	}
//	std::cout << ans << '\n';
//
//}