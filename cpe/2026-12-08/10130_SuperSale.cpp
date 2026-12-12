#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
#define F first
#define S second

void solve(){
    int n;
    cin >> n;
    vector<pair<int, int>>pw(n);
    FOR(i, 0, n) cin >> pw[i].F >> pw[i].S;

    vector<int>dp(31, 0);
    FOR(i, 0, n){
        for(int j=30; j>=0; j--){
            if(j>=pw[i].S){
                dp[j] = max(dp[j], dp[j-pw[i].S]+pw[i].F);
            }
        }
    }

    int g;
    cin >> g;
    int res = 0;
    FOR(i, 0, g){
        int w;
        cin >> w;
        res += dp[w];
    }
    cout << res << endl;

    // vector<vector<int>>dp(n+1, vector<int>(31, 0));
    // FOR(i, 1, n+1){
    //     FOR(j, 0, 31){
    //         dp[i][j] = dp[i-1][j];
    //         if(j>=pw[i-1].S){
    //             dp[i][j] = max(dp[i][j], dp[i-1][j-pw[i-1].S]+pw[i-1].F);
    //         }
    //     }
    // }

    // int g;
    // cin >> g;
    // int res = 0;
    // FOR(i, 0, g){
    //     int w;
    //     cin >> w;
    //     res += dp[n][w];
    // }
    // cout << res << endl;
}
int main(){
    int t = 1;
    cin >> t;
    while(t--) solve();
}