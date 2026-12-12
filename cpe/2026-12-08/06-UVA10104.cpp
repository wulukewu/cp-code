#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i, a, b) for(int i=a; i<b; i++)

int gcd(int a, int b){
    if(a<b) swap(a, b);
    if(b==1) return a;
    if(a%b==0) return b;
    return gcd(b, a%b);
}
signed main(){
    int a, b;
    while(cin >> a >> b){
        int d = gcd(a, b);
        cout << d << endl;
    }
}
