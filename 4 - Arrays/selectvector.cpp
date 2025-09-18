#include <bits/stdc++.h>


using namespace std;

// bee 1174

int main(){
    double A[100];
    double aux;
    for (int i=0;i<100;i++){
        cin >> aux;
        A[i] = aux;
    }
    for (int i=0;i<100;i++){
        if(A[i]<=10){
            cout << "A[" << i << "] = "  << fixed << setprecision(1) << A[i] <<  endl;
        }
    }

    return 0;
}