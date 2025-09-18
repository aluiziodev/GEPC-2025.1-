#include <bits/stdc++.h>


using namespace std;

// bee 1176


int main(){
    int T; cin >> T;
    while(T--){
        int N; cin >> N;
        long long int V[N+1];
        for(int i=0; i<N+1;i++){
            if(i==0 || i==1){
                V[i] = i;
            }
            else{
                V[i] = V[i-1] + V[i-2];
            }
        }
        cout << "Fib(" << N << ") = " << V[N] << endl;
    }





    return 0;
}