/*
'##:::::::'##::::'##:'##:::'##:'########:
 ##::::::: ##:::: ##: ##::'##:: ##.....::
 ##::::::: ##:::: ##: ##:'##::: ##:::::::
 ##::::::: ##:::: ##: #####:::: ######:::
 ##::::::: ##:::: ##: ##. ##::: ##...::::
 ##::::::: ##:::: ##: ##:. ##:: ##:::::::
 ########:. #######:: ##::. ##: ########:
........:::.......:::..::::..::........::

 CODEFORCES // 2172B // Buses
 https://codeforces.com/contest/2172/problem/B

 WA // C++17 (GCC 7-32) // 31 ms // 0 B
 #401581352 // 2026-12-10 22:43:19 +0800 // 2 attempts
 rating 1800 // greedy, sortings
 https://codeforces.com/contest/2172/submission/401581352

 cp-code:submission-metadata
*/

#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
#define ALL(v) v.begin(), v.end()
#define PB push_back
#define endl '\n'
#define int long long
#define FOR(i, a, b) for(int i = a; i < b; i++)
template<typename T>
void print(T a){
    for(auto u : a){
        cout << u << ' ';
    }
    cout << endl;
}

using uint = unsigned;
using ull = unsigned long long;
using ll = long long;
using ld = long double;

signed main(){
    int n, m, l, x, y;
    cin >> n >> m >> l >> x >>y;
    vector<pair<int, int>>st(n);
    FOR(i, 0, n){
        cin >> st[i].F >> st[i].S;
    }

    sort(ALL(st));
    vector<int>a(n), b(n);
    a[0] = st[0].S;
    b[0] = 0;
    FOR(i, 1, n){
        a[i] = a[i-1];
        b[i] = b[i-1];
        if(st[i].S>a[i-1]){
            a[i] = st[i].S;
            b[i] = i;
        }
    }
    //print(a);
    //print(b);

    FOR(j, 0, m){
        int p;
        cin >> p;
        int idx = lower_bound(ALL(a), p) - a.begin();
        if(st[idx].F>p){
            double res = (double)(l-p)/y;
            cout << fixed << setprecision(2) << res << endl;
            continue;
        }
        //cout << idx << endl;
        int s = st[idx].F, t = st[idx].S;
        double res1 = (double)(t-s)/x;
        double res2 = min(res1, (double)(t-p)/y);
        double res3 = (double)(l-t)/y;
        double res = res3;
        if(t>p) res += res2;
        //cout << fixed << setprecision(2) << res1 << ' ' << res2 << ' ' << res3 << endl;
        cout << fixed << setprecision(2) << res << endl;
    }

}
