//#include<iostream>
//#include<vector>
//#include<cmath>
//#include<algorithm>
//using namespace std;
//int f[5][5] = {
//    {0, -1, 1, 1, -1},  // 0剪刀：对0(平),1(输),2(赢),3(赢),4(输)
//    {1, 0, -1, 1, -1},  // 1石头：对0(赢),1(平),2(输),3(赢),4(输)
//    {-1, 1, 0, -1, 1},  // 2布：对0(输),1(赢),2(平),3(输),4(赢)
//    {-1, -1, 1, 0, 1},  // 3蜥蜴人：对0(输),1(输),2(赢),3(平),4(赢)
//    {1, 1, -1, -1, 0}   // 4斯波克：对0(赢),1(赢),2(输),3(输),4(平)
//};
//
//int gcd(int a, int b) {
//    a = abs(a);  // 转为绝对值
//    b = abs(b);
//    // 欧几里得算法：a = b, b = a%b，直到 b=0
//    while (b != 0) {
//        int temp = b;
//        b = a % b;
//        a = temp;
//    }
//    return a;  // 此时 a 是GCD
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, na, nb;
//    cin >> n >> na >> nb;
//    vector<int> a(na, 0);
//    vector<int> b(nb, 0);
//    for (int i = 0; i < na; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = 0; i < nb; i++) {
//        cin >> b[i];
//    }
//
//    int m = na*nb/gcd(na, nb);
//    int cnta, cntb;
//    cnta = cntb = 0;
//    for (int i = 0; i <min(n,m); i++) {
//        int ia = i % na, ib = i % nb;
//
//        if (f[a[ia]][b[ib]] == 1) {
//            cnta++;
//        }
//        else if (f[a[ia]][b[ib]] == -1) {
//            cntb++;
//        }
//
//    }
//
//    if (n <= m) {
//        cout << cnta << ' ' << cntb << "\n";
//    }
//    else {
//        int t = n / m;
//        cnta *= t;
//        cntb *= t;
//
//        for (int i = m ; i < n; i++) {
//            int ia = i % na, ib = i % nb;
//
//            if (f[a[ia]][b[ib]] == 1) {
//                cnta++;
//            }
//            else if (f[a[ia]][b[ib]] == -1) {
//                cntb++;
//            }
//        }
//
//        cout << cnta << ' ' << cntb << "\n";
//    }
//
//    return 0;
//}
