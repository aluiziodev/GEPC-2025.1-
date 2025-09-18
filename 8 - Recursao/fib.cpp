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

int main(){

    int n; cin >> n;

    for(int i = 0; i< n-1; i++){
        cout << fibonnaci(i) << " ";
    }
    cout << fibonnaci(n-1) << endl;

    return 0;
}