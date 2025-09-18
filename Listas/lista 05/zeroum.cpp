#include <bits/stdc++.h>

using namespace std;

char zeroum(int a, int b, int c){
    if(a==b && c!=a) return 'C';
    else if(a==c && a!=b) return 'B';
    else if(b==c && a!=b) return 'A';
    else return '*';
}
int main(){

    int a, b, c;

    while(cin >> a >> b >> c){
        cout << zeroum(a, b, c) << endl;
    }
    return 0;
}