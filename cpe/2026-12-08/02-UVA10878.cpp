#include <bits/stdc++.h>
using namespace std;
#define FOR(i, a, b) for(int i=a; i<b; i++)
int main(){
    string line;
    string s;
    while(getline(cin, line)){
        if(line[0]=='_') continue;
        int x = 128;
        int y = 0;
        for(char c: line){
        //FOR(i, 0, line.size()){
            //char c = line[i];
            if(c=='|' || c=='.') continue;
            //cout << "c=" << c << endl;
            //if(c==' ') cout << 123 << endl;
            if(c=='o'){
                y += x;
            }
            x /= 2;
        }
        char c = (char)y;
        //cout << c << ' ' << y << endl;
        s += c;
    }
    cout << s;
    /*
    for(char c: "A quick brown fox jumps over the lazy dog."){
        cout << 0+c << ' ';
    }
    */
}
