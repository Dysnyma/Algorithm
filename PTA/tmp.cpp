#include <algorithm>
#include <bits/stdc++.h>
#include <unordered_map>
#define int long long

using namespace std;
struct Stu {
  int id;
  int h;
};
bool cmp(const Stu &a, const Stu &b) {
  return a.h <= b.h;
  // 返回true表示a在b的前面
}
void solve() {
  vector<Stu> s = {{1, 170}, {2, 165}, {3, 180}, {4, 175}, {5, 168}};
  sort(s.begin(), s.end(), cmp);
  for (auto e : s) {
    cout << e.id << ' ' << e.h << '\n';
  }
}
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int T = 1;
  // cin >> T;
  while (T--) {
    solve();
  }
}
