#include <bits/stdc++.h>


using namespace std;

// bee 1177

int main(){
    int N[1000];
    int T; cin >> T;
    for(int i=0; i<1000; i++){
        N[i] = i%T;
        cout << "N[" << i << "] = " << N[i] << endl;
    }
    return 0;
}

