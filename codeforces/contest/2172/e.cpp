/*
'##:::::::'##::::'##:'##:::'##:'########:
 ##::::::: ##:::: ##: ##::'##:: ##.....::
 ##::::::: ##:::: ##: ##:'##::: ##:::::::
 ##::::::: ##:::: ##: #####:::: ######:::
 ##::::::: ##:::: ##: ##. ##::: ##...::::
 ##::::::: ##:::: ##: ##:. ##:: ##:::::::
 ########:. #######:: ##::. ##: ########:
........:::.......:::..::::..::........::

 CODEFORCES // 2172E // Number Maze
 https://codeforces.com/contest/2172/problem/E

 AC // C++17 (GCC 7-32) // 31 ms // 0 B
 #401562897 // 2026-12-10 20:17:53 +0800
 rating 1200 // implementation
 https://codeforces.com/contest/2172/submission/401562897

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
#define PB push_back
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
    int t;
    cin >> t;
    while(t--){
        string n;
        int a, b;
        cin >>n >>a >>b;
        a--; b--;
        int m = n.size();
        vector<vector<int>>v;
        if(m==2){
            FOR(i, 1, 3){
                FOR(j, 1, 3){
                    if(i==j) continue;
                    v.PB({i, j});
                }
            }
        }else if(m==3){
            FOR(i, 1, 4){
                FOR(j, 1, 4){
                    if(i==j) continue;
                    FOR(k, 1, 4){
                        if(k==i || k==j) continue;
                        v.PB({i, j, k});
                    }
                }
            }
        }else if(m==4){
            FOR(i, 1, 5){
                FOR(j, 1, 5){
                    if(i==j) continue;
                    FOR(k, 1, 5){
                        if(k==i || k==j) continue;
                        FOR(l, 1, 5){
                            if(l==i || l==j || l==k) continue;
                            v.PB({i, j, k, l});
                        }
                    }
                }
            }
        }
        sort(ALL(v));

        int x = 0,  y = 0;
        FOR(i, 0, m){
            if(v[a][i]==v[b][i]){
                x++;
            }else{
                FOR(j, 0, m){
                    if(i==j) continue;
                    if(v[a][i]==v[b][j]){
                        y++;
                        break;
                    }
                }
            }
        }
        cout << x << 'A' << y << 'B' << endl;
    }
}
