#include <bits/stdc++.h>
#define int long long
using namespace std;

void solve() {
  string s;
  cin >> s;

  bool u, l, d;
  int nO, no, n0;
  u = l = d = no = n0 = 0;

  for (auto c : s) {
    if (c == 'O') {
      nO++;
    } else if (c == 'o') {
      no++;
    } else if (c == '0') {
      n0++;
    } else if (isupper(c)) {
      u = true;
    } else if (islower(c)) {
      l = true;
    } else {
      d = true;
    }
  }

  int N = nO + no + n0;
  int min_ops = 1e9;
  for (int kO = 0; kO <= N; ++kO) {
    for (int ko = 0; ko <= N - kO; ++ko) {
      int k0 = N - kO - ko;

      if ((u || kO) && (l || ko) && (d || k0)) {
        int keep = min(nO, kO) + min(no, ko) + min(n0, k0);
        min_ops = min(min_ops, N - keep);
      }
    }
  }
  int ans = min_ops;
  if (min_ops > N) {
    ans = -1;
  }
  cout << ans << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int T = 1;
  cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}

/*

void solve()//我最开始的解法（35分）
{
    string s;
    cin >> s;
    vector<int> cnt(6, 0);
    int flag = 3;
    for (auto ch : s)
    {
        if (ch >= 'A' && ch <= 'Z')
        {
            if (cnt[0] == 0)
            {
                flag--;
            }
            cnt[0]++;
            if (ch == 'O')
            {
                cnt[3]++;
            }
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            if (cnt[1] == 0)
            {
                flag--;
            }
            cnt[1]++;
            if (ch == 'o')
            {
                cnt[4]++;
            }
        }
        else
        {
            if (cnt[2] == 0)
            {
                flag--;
            }
            cnt[2]++;
            if (ch == '0')
            {
                cnt[5]++;
            }
        }
    }

    if (flag == 0)
    {
        cout << 0 << '\n';
    }
    else if (flag == 1)
    {
        // 缺大写字母
        if (cnt[0] == 0)
        {
            if (cnt[4] == 0 && cnt[5] == 0)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 1 << '\n';
            }
            // 没有小写字母
        }
        else if (cnt[1] == 0)
        {
            if (cnt[3] == 0 && cnt[5] == 0)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 1 << '\n';
            }
        } // 没有数字
        else
        {
            if (cnt[3] == 0 && cnt[4] == 0)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 1 << '\n';
            }
        }
    }
    else if (flag == 2)
    {
        if (cnt[0] != 0)
        {
            if (cnt[3] < 2)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 2 << '\n';
            }
        }
        else if (cnt[1] != 0)
        {
            if (cnt[4] < 2)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 2 << '\n';
            }
        }
        else
        {
            if (cnt[5] < 2)
            {
                cout << -1 << '\n';
            }
            else
            {
                cout << 2 << '\n';
            }
        }
    }
}
*/