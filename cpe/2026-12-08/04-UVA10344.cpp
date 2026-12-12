#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
int main(){
    vector<int>a(5);
    while(true){
        FOR(i, 0, 5) cin >> a[i];
        bool b = true;
        FOR(i, 0, 5){
            if(a[i]!=0) b = false;
        }
        if(b) break;

        bool ans = false;
        FOR(i1, 0, 5){
            FOR(i2, 0, 5){
                if(i2==i1) continue;
                FOR(i3, 0, 5){
                    if(i3==i1 || i3==i2) continue;
                    FOR(i4, 0, 5){
                        if(i4==i1 || i4==i2 || i4==i3) continue;
                        FOR(i5, 0, 5){
                            if(i5==i1 || i5==i2 || i5==i3 || i5==i4) continue;
                            FOR(j1, 0, 3){
                                FOR(j2, 0, 3){
                                    FOR(j3, 0, 3){
                                        FOR(j4, 0, 3){
                                            int x = a[i1];

                                            if(j1==0) x += a[i2];
                                            else if(j1==1) x -= a[i2];
                                            else if(j1==2) x *= a[i2];

                                            if(j2==0) x += a[i3];
                                            else if(j2==1) x -= a[i3];
                                            else if(j2==2) x *= a[i3];

                                            if(j3==0) x += a[i4];
                                            else if(j3==1) x -= a[i4];
                                            else if(j3==2) x *= a[i4];

                                            if(j4==0) x += a[i5];
                                            else if(j4==1) x -= a[i5];
                                            else if(j4==2) x *= a[i5];

                                            if(x==23){
                                                ans = true;
                                                //char op[3] = {'+', '-', '*'};
                                                //cout << x << ": " << a[i1] << ' ' << op[j1] << ' ' << a[i2] << ' ' << op[j2] << ' ' << a[i3] << ' ' << op[j3] << ' ' << a[i4] << ' ' << op[j4] << ' ' << a[i5] << endl;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        cout << (ans ? "Possible" : "Impossible") << endl;
    }
}
