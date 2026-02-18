//#include<bits/stdc++.h>
//#define MOD (int)(1e9+7)
//#define ll long long
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll n;
//	cin >> n;
//	vector<ll> dp(n + 1, 0);
//	//dp[i] 构造i的方法数
//	dp[0] = 1;
//	for (ll i = 1; i <= n; i++) {
//		for (ll j = 1; j <= min(i,6LL); j++) {
//			dp[i] = (dp[i] % MOD + dp[i - j] % MOD) % MOD;
//		}
//	}
//
//	cout << dp[n] % MOD << '\n';
//	return 0;
//}