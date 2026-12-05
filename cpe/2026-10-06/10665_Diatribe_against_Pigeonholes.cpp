#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i, a, b) for(int i=a; i<b; i++)
#define ALL(v) v.begin(), v.end()
#define PB push_back
signed main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<int>cnt(n, 0);
        for(char c: s){
            if(c>='A' && c<'A'+n){
                cnt[c-'A']++;
            }
        }

        vector<int>a = cnt;
        sort(ALL(a));
        reverse(ALL(a));

        vector<bool>used(n, false);
        vector<int>ans;
        FOR(i, 0, n){
            int k = min(i, n-1-i)*2;
            FOR(j, 0, n){
                if(used[j]) continue;
                if(cnt[j]==a[k]){
                    a[k] = -1;
                }else if(k+1<n && cnt[j]==a[k+1]){
                    a[k+1] = -1;
                }else{
                    continue;
                }
                used[j] = true;
                ans.PB(j);
                break;
            }
        }

        FOR(i, 0, n){
            if(i) cout << ' ';
            cout << char('A'+ans[i]);
        }
        cout << endl;
        FOR(i, 0, n){
            if(i) cout << ' ';
            cout << cnt[ans[i]];
        }
        cout << endl;
    }
}