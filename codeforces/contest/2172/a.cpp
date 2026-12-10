#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    int a,b,c;
    cin >> a >> b >> c;
    if(a > b){
        int t = a;
        a = b;
        b = t;
    }
    if(b > c){
        int t = c;
        c = b;
        b = t;
    }
    if(a > b){
        int t = a;
        a = b;
        b = t;
    }
    //cout << a << b << c;
    if(c - a>= 10) cout << "check again\n";
    else cout << "final " << b << "\n";
    return 0;
}
