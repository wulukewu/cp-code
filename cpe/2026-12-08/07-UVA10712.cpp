#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i, a, b) for(int i=a; i<b; i++)

int f(int x, int n){
    cout << x << ' ' << n << endl;
    int b = 1;
    int tmpx = x;
    int tmpn = n;
    int lx = 0, ln = 0;
    while(tmpx){
        lx++;
        tmpx /= 10;
    }
    while(tmpn){
        ln++;
        tmpn /= 10;
        b *= 10;
    }
    if(ln>lx) return 0;

    int res = 0;
    int base = 0;
    cout << b << endl;
    while(x>base){
        int l = x / (base*b);
        int m = x % (base*b) / base;
        int r = x % base;
        cout << l << ' ' << m << ' ' << r << endl;
        base *= 10;
    }
    cout << res << endl;
    return res;
/*
    int res = 0;
    if(n==0){
        int base = 1;
        while(x>base){
            int l = x / (base * 10);
            int m = x % (base * 10) / base;
            int r = x % base;
            //cout << l << ' ' << m << ' ' << r << endl;
            int y = l;
            while(r){
                y *= 9;
                r /= 10;
            }
            //if(m>=n) y++;
            //cout << y << endl;
            res += y;
            base *= 10;
        }
    }else if(n<10){
        int base = 1;
        while(x>base){
            int l = x / (base * 10);
            int m = x % (base * 10) / base;
            int r = x % base;
            //cout << l << ' ' << m << ' ' << r << endl;
            int y = l;
            while(r){
                y *= 9;
                r /= 10;
            }
            if(m>=n) y++;
            //cout << y << endl;
            res += y;
            base *= 10;
        }
    }else if(n<100){
        int base = 1;
        while(x>base){
            int l = x / (base * 100);
            int m = x % (base * 100) / base;
            int r = x % base;
            cout << l << ' ' << m << ' ' << r << endl;
            int y = l;
            if(m>=n) y++;
            int z = 1;
            cout << "z=" << z << endl;
            while(r){
                z *= 10;
                r /= 10;
            }
            if(m>=n) z--;
            y *= z;
            cout << "y=" << y << endl;
            res += y;
            base *= 10;
        }
    }else if(n<1000){
        int base = 1;
        while(x>base){
            int l = x / (base * 1000);
            int m = x % (base * 1000) / base;
            int r = x % base;
            cout << l << ' ' << m << ' ' << r << endl;
            int y = l;
            while(r){
                y *= 999;
                r /= 1000;
            }
            //if(m>=n) y++;
            cout << y << endl;
            res += y;
            base *= 10;
        }
    }
    cout << res << endl;
    return res;
*/
}
signed main(){
    int n, a, b;
    while(cin >> n >> a >> b){
        cout << n << ' ' << a << ' ' << b << endl;
        if(n==-1 && a==-1 && b==-1) break;
        //cout << f(a, n) << ' ' << f(b, n) << endl;
        f(b, n);
    }
    cout << 0 << endl;
}
