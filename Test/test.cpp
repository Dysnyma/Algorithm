#include <bits/stdc++.h>
#define int long long
#define N 99
using namespace std;

typedef struct TreeNode {
  int val;
  struct TreeNode *lchild, *rchild;
} *Tree, TreeNode;
int pre[N];
int in[N];

Tree dfs(int pre_l, int pre_r, int in_l, int in_r) {
  if (pre_r < pre_l) {
    return nullptr;
  }
  int val = pre[pre_l];
  Tree r = new TreeNode();
  r->val = val;
  r->lchild = nullptr;
  r->rchild = nullptr;
  int idx = 0;
  for (int i = in_l; i <= in_r; ++i) {
    if (in[i] == val) {
      idx = i;
    }
  }
  int len_l = idx - in_l;
  r->lchild = dfs(pre_l + 1, pre_l + len_l, in_l, idx - 1);
  r->rchild = dfs(pre_l + len_l + 1, pre_r, idx + 1, in_r);
  return r;
}
void solve() {
  int n;
  cin >> n;
  for (int i = 0; i < n; ++i)
    cin >> in[i];
  for (int i = 0; i < n; ++i)
    cin >> pre[i];
  Tree T = dfs(0, n - 1, 0, n - 1);

  queue<Tree> q;
  q.push(T);
  vector<int> res;
  while (q.size()) {
    auto e = q.front();
    q.pop();
    res.push_back(e->val);
    if (e->rchild)
      q.push(e->rchild);
    if (e->lchild)
      q.push(e->lchild);
  }

  for (int i = 0; i < n; ++i) {
    cout << res[i];
    if (i < n - 1) {
      cout << ' ';
    }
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

priority_queue<int, vector<int>, greater<int>> q;

#include <functional>
#include <queue>
#include <vector>
struct Student {
  int id;
  int h;

  bool operator<(const Student &t) { return h > t.h; }
};

priority_queue<Student> q;
