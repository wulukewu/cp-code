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
    vector<int>s(n), t(n);
    FOR(i, 0, n){
        s[i] = st[i].F;
        t[i] = st[i].S;
    }

    int mxt = 0;
    FOR(i, 0, n) mxt = max(mxt, st[i].S);
    vector<double>v(n);
    FOR(i, 0, n){
        int s = st[i].F;
        int t = st[i].S;
        v[i] = (double)(t-s)/x +(double)(mxt-t)/y;
    }
    /*
    FOR(i, 0, n) cout << v[i].F << ' ';
    cout << endl;
    FOR(i, 0, n) cout << v[i].S << ' ';
    cout << endl;
    */
    //print(v);
    FOR(i, 1, n){
        v[i] = min(v[i], v[i-1]);
    }

    FOR(i, 1, n){
        t[i] = max(t[i], t[i-1]);
    }

    FOR(i, 0, m){
        int p;
        cin >> p;
        pair<int, double> pl = {p, 0};
        //int idx = lower_bound(ALL(v), pl) - v.begin();
        auto it = upper_bound(ALL(s), p);
        /*
        if(it==s.begin()){
            continue;
        }
        */
        int idx= it-1 - s.begin();
        //cout << idx << endl;
        double res = v[idx] + (double)(l-mxt)/y;
        if(t[idx]<=p || it==s.begin()){
            res = (double)(l-p)/y;
        }
        cout << fixed << setprecision(2) << res << endl;
    }
}
