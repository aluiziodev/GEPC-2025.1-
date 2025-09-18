#include <bits/stdc++.h>


using namespace std;

int main(){

    // MATRIZ

    int M[10][10];
    int i = 7;
    int j = 6;
    M[i][j] = 3; // a linha 7 e coluna 6 recebe o valor 3
    
    // PREENCHENDO UMA MATRIZ

    int aux;

    for (int i =0; i<10; i++){
        for(int j = 0; j<10; j++){
            cin >> aux;
            M[i][j] = aux;
        }
    }





    return 0;

}