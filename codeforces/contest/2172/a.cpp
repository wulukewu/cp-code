/*
'##:::::::'##::::'##:'##:::'##:'########:
 ##::::::: ##:::: ##: ##::'##:: ##.....::
 ##::::::: ##:::: ##: ##:'##::: ##:::::::
 ##::::::: ##:::: ##: #####:::: ######:::
 ##::::::: ##:::: ##: ##. ##::: ##...::::
 ##::::::: ##:::: ##: ##:. ##:: ##:::::::
 ########:. #######:: ##::. ##: ########:
........:::.......:::..::::..::........::

 CODEFORCES // 2172A // ASCII Art Contest
 https://codeforces.com/contest/2172/problem/A

 AC // C++17 (GCC 7-32) // 31 ms // 0 B
 #401560989 // 2026-12-10 20:00:43 +0800
 rating 800 // implementation
 https://codeforces.com/contest/2172/submission/401560989

 cp-code:submission-metadata
*/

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
