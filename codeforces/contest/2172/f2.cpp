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
    int n;
    cin >> n;
    vector<int>p(n);
    FOR(i, 0, n) cin >> p[i];

    vector<int>l(n);
    l[0] = p[0];
    FOR(i, 1, n){
        l[i] = gcd(l[i-1], p[i]);
    }
    vector<int>r(n);
    r[n-1] = p[n-1];
    for(int i=n-2; i>=0; i--){
        r[i] = gcd(r[i+1], p[i]);
    }
    //print(l);
    //print(r);

    int res = 0;
    FOR(i, 0, n){
        res += min(l[i], r[i]);
        /*
        if(i<n/2){
            res += r[i];
        }else{
            res += l[i];
        }
        */
    }
    res -= r[0];
    cout << res << endl;
}
