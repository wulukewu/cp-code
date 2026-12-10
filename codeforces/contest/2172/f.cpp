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

/*
int gcd(int a, int b){
    if(a<b) swap(a, b);
    if(b==1) return 1;
    if(a%b==0) return b;
    return a;
}
*/

signed main(){
    int n;
    cin >> n;

     if(n==1){
        int a;
        cin >> a;
        cout << 0 << endl;
        return 0;
    }

    int a, b;
    cin >> a >> b;
    int c = gcd(a, b);



    for(int i = 2; i < n; i++){
        int newc;

        cin >> newc;
        //cout << newc << endl;
        c = gcd(c, newc);
        //cout << "newc:" << newc << endl;
        //cout << "c:" << c << endl;
    }

    cout << c * (n-1) << endl;

}
