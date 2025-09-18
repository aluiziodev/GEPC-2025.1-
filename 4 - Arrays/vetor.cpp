#include <bits/stdc++.h>


using namespace std;

// bee 1173

int main(){

    int N; cin >> N;

    int V[10];
    V[0] = N;
    cout << "N[" << 0 << "] = " << N << endl;
    for (int i=1; i<10; i++){
        V[i] = V[i-1]*2;
        cout << "N[" << i << "] = " << V[i] << endl;

    }




    return 0;
}