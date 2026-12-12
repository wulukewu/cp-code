#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
int main(){
    string line;
    const char dirs[4] = {'N', 'E', 'S', 'W'};
    auto diri = [](char c) -> int {
        if(c=='N') return 0;
        else if(c=='E') return 1;
        else if(c=='S') return 2;
        else if(c=='W') return 3;
    };
    const int offs[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

    int t;
    cin >> t;
    getline(cin, line);
    FOR(tt, 0, t){
        int n, m;
        cin >> n >> m;
        //cout << n << ' ' << m << endl;
        getline(cin, line);
        vector<vector<bool>>v(n, vector<bool>(m));
        FOR(i, 0, n){
            getline(cin, line);
            FOR(j, 0, m){
                if(line[j]=='*') v[i][j] = true;
                else v[i][j] = false;
            }
        }
        /*
        FOR(i, 0, n){
            FOR(j, 0, m){
                cout << v[i][j];
            }
            cout << endl;
        }
        */
        int x, y;
        cin >> x >> y;
        getline(cin, line);
        x--; y--;
        int d = 0;
        bool det = false;
        while(getline(cin, line)){
            if(line.size()==0) break;
            for(char c: line){
                if(c=='R') d = (d+1)%4;
                else if(c=='L') d = (d-1+4)%4;
                else if(c=='F'){
                    int nx = x + offs[d][0];
                    int ny = y + offs[d][1];
                    if(!(0<=nx && nx<n && 0<=ny && ny<m)) continue;
                    if(v[nx][ny]) continue;
                    x = nx;
                    y = ny;
                }else if(c=='Q') det = true;
            }
            if(det) break;
        }
        if(tt>0) cout << endl;
        cout << x+1 << ' ' << y+1 << ' ' << dirs[d] << endl;

        //getline(cin, line);
    }
}
