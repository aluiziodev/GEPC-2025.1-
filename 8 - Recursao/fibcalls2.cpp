#include <bits/stdc++.h>

using namespace std;

int fibonnaci(int n){
    if(n==0 || n==1){
        return n;
    }
    else{
        return fibonnaci(n-1) + fibonnaci(n-2);
    }
}

int fibcall(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
        return fibcall(n-1) + fibcall(n-2) + 1;
    }
}

int main(){
    int n; cin >> n;
    while(n--){
        int x; cin >> x;
        cout << "fib(" << x << ") = " << fibcall(x)-1  << " calls = " << fibonnaci(x)<< endl;
    }
    return 0;
}