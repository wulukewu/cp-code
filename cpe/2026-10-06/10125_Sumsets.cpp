#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
#define PB push_back
#define ALL(v) v.begin(), v.end()
void solve(int n){
    vector<int>s(n);
    FOR(i, 0, n) cin >> s[i];
    sort(ALL(s));

    map<int, vector<pair<int, int>>>a;
    for(int x: s){
        for(int y: s){
            if(x>=y) continue;
            a[x+y].PB({x, y});
        }
    }

    for(int i=n-1; i>=0; i--){
        int d = s[i];
        for(int c: s){
            if(c==d) continue;
            int tar = d-c;
            if(a.find(tar)==a.end()) continue;

            for(auto [x, y]: a[tar]){
                if(x==c || x==d || y==c || y==d) continue;
                cout << d << endl;
                return;
            }
        }
    }
    cout << "no solution" << endl;
}
int main(){
    int n;
    while(cin >> n){
        if(n==0) break;
        solve(n);
    }
}