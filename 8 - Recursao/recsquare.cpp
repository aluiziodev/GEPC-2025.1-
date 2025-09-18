#include <bits/stdc++.h>

using namespace std;



double square(int n){
    if(n==0){
        return 0;
    }
    else{
        return 1/(2+square(n-1));
    }
}

int main(){
    int n; cin  >> n;
    cout << fixed << setprecision(10) << 1+square(n) << endl;


    return 0;
}