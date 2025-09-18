#include <bits/stdc++.h>

using namespace std;

int calls;

int fibonnaci(int n){
    if(n==0 || n==1){
        calls++;
        return n;
    }
    else{
        calls++;
        return fibonnaci(n-1) + fibonnaci(n-2);
    }
}

int main(){
    int n; cin >> n;
    while(n--){
        int x; cin >> x;
        calls = 0;
        int fib = fibonnaci(x);
        cout << "fib(" << x << ") = " << calls-1  << " calls = " << fib << endl;
    }
    return 0;
}