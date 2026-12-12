#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
#define ALL(v) v.begin(), v.end()
#define F first
#define S second
int main(){
    int t;
    cin >> t;
    FOR(tt, 0, t){
        int n;
        cin >> n;
        //vector<int>p(n), w(n);
        vector<pair<int, int>>pw(n);
        FOR(i, 0, n){
            //cin >> p[i] >> w[i];
            cin >> pw[i].F >> pw[i].S;
        }
        //sort(pw.rbegin(), pw.rend());
        int m;
        cin >> m;
        vector<int>g(m);
        FOR(i, 0, m){
            cin >> g[i];
        }
        sort(ALL(g));

        FOR(i, 0, m){

        }

/*
        int ans = 0;
        vector<bool>vis(n, false);
        FOR(i, 0, m){
            int mx = -1;
            FOR(j, 0, n){
                if(vis[j]) continue;
                if(g[i]<pw[j].S) continue;
                if(mx==-1) mx = j;
                else if(pw[j].F>pw[mx].F) mx = j;
            }
            if(mx==-1) continue;
            vis[mx] = true;
            ans += pw[mx].F;
        }
        FOR(i, 0, n){
            if(vis[i]) cout << pw[i].F << ' ';
        }
        cout << endl;
        cout << ans << endl;
    }
*/
}
