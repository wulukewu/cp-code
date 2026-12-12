#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
int f(string n){
    int s = 0;
    for(char c: n){
        s += c-'0';
    }
    if(s==9) return 1;
    if(s%9==0){
        return f(to_string(s))+1;
    }else{
        return 0;
    }
}
int main(){
    string n;
    while(cin >> n){
        if(n=="0") break;
        //cout << f(n) << endl;
        int x = f(n);
        if(x==0){
            cout << n << " is not a multiple of 9." << endl;
        }else{
            cout << n << " is a multiple of 9 and has 9-degree " << x << "." << endl;
        }
    }
}
