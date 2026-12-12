#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i, a, b) for(int i=a; i<b; i++)
#define PB push_back
#define ALL(v) v.begin(), v.end()
signed main(){
    int n, m;
    cin >> n >> m;
    vector<int>k(n);
    FOR(i, 0, n) cin >> k[i];

    vector<vector<int>>g(n), rg(n);
    // vector<int>indeg(n, 0);
    FOR(i, 0, m){
        int a, b;
        cin >> a >> b;
        a--; b--;
        g[a].PB(b);
        rg[b].PB(a);
        // indeg[b]++;
    }

    vector<bool>vis(n, false);
    vector<int>order;
    auto dfs1 = [&](auto && self, int u) -> void {
        vis[u] = true;
        for(int v: g[u]){
            if(!vis[v]) self(self, v);
        }
        order.PB(u);
    };
    FOR(i, 0, n){
        if(!vis[i]) dfs1(dfs1, i);
    }
    reverse(ALL(order));
    fill(ALL(vis), false);

    vector<int>comp(n, -1);
    int cnt = 0;
    auto dfs2 = [&](auto&& self, int u) -> void {
        vis[u] = true;
        comp[u] = cnt;
        for(int v: rg[u]){
            if(!vis[v]) self(self, v);
        }
    };
    for(int u: order){
        if(!vis[u]){
            dfs2(dfs2, u);
            cnt++;
        }
    }

    vector<int>sum(cnt, 0);
    FOR(i, 0, n){
        sum[comp[i]] += k[i];
    }
    vector<vector<int>>dag(cnt);
    FOR(u, 0, n){
        for(int v: g[u]){
            if(comp[u]==comp[v]) continue;
            dag[comp[u]].PB(comp[v]);
        }
    }

    vector<int>dp(cnt);
    FOR(i, 0, cnt) dp[i] = sum[i];
    FOR(u, 0, cnt){
        for(int v: dag[u]){
            dp[v] = max(dp[v], dp[u]+sum[v]);
        }
    }
    cout << *max_element(ALL(dp)) << endl;

    // queue<int>q;
    // FOR(i, 0, n){
    //     if(indeg[i]==0){
    //         q.push(i);
    //     }
    // }
    // vector<int>topo;
    // while(!q.empty()){
    //     int u = q.front();
    //     q.pop();
    //     topo.PB(u);
    //     for(int v: g[u]){
    //         indeg[v]--;
    //         if(indeg[v]==0){
    //             q.push(v);
    //         }
    //     }
    // }

    // vector<int>dp(n);
    // FOR(i, 0, n) dp[i] = k[i];
    // for(int u: topo){
    //     for(int v: g[u]){
    //         dp[v] = max(dp[v], dp[u]+k[v]);
    //     }
    // }
    // cout << *max_element(ALL(dp)) << endl;
}