/*
'##:::::::'##::::'##:'##:::'##:'########:
 ##::::::: ##:::: ##: ##::'##:: ##.....::
 ##::::::: ##:::: ##: ##:'##::: ##:::::::
 ##::::::: ##:::: ##: #####:::: ######:::
 ##::::::: ##:::: ##: ##. ##::: ##...::::
 ##::::::: ##:::: ##: ##:. ##:: ##:::::::
 ########:. #######:: ##::. ##: ########:
........:::.......:::..::::..::........::

 CODEFORCES // 2172M // Maximum Distance To Port
 https://codeforces.com/contest/2172/problem/M

 AC // C++17 (GCC 7-32) // 812 ms // 7.3 MiB
 #401565063 // 2026-12-10 20:36:05 +0800
 rating 1400 // graphs, shortest paths
 https://codeforces.com/contest/2172/submission/401565063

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
    int n,m,k;
    cin >> n >> m >> k;
    vector<int> prod(n);
    for(int i=0;i<n;i++){
        cin >> prod[i];
        prod[i]--;
    }
    vector < vector<int> > road(n);
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        a--;
        b--;
        road[a].push_back(b);
        road[b].push_back(a);
    }
    vector<int> ans(k,0);
    vector<bool> visit(n,false);
    queue<int> q;
    q.push(0);
    visit[0] = true;
    int step = 0;
    while(!q.empty()){
        int sz = q.size();
        for(int i=0;i<sz;i++){
            int go = q.front();
            q.pop();
            //if(visit[go]) continue;
            //visit[go] = true;
            ans[prod[go]] = step;
            for(int next : road[go]){
                if(!visit[next]){
                    q.push(next);
                    visit[next] = true;
                }
            }
        }
        step++;
    }
    for(int output : ans) cout << output << " ";
    cout << endl;
}
