#include <bits/stdc++.h>

using namespace std;

//FUNÇOES

int funçaoint(){
    return 4;
}

float funçaofloat(){
    return 2.4;
}

string funçaostr(){
    return "Ola GEPC";
}

bool funçaobool(){
    return true;
}

int A = funçaoint(); // A = 4

float B = funçaofloat(); // B = 2.4

string C = funçaostr(); // C = "Ola GEPC"

bool D = funçaobool(); // D = true



//PARAMETROS

int quadrado(int N){
    int square = N*N;
    return square;
}

double Multi(double N, double M){
    return N*M;
}

//FUNÇAO VOID

void printarray(int V[], int n){
    cout << "[ ";
    for (int i=0; i<n-1;i++){
        cout << V[i] << ", ";
    }
    cout << V[n-1] << " ]" << endl;
}
// SEM VALOR DE RETORNO

bool verificamaior(int A, int B){
    return A>B;
}



int main(){

    // FUNÇAO MAIN

    int L[10] = {2,4,5,7,8,9,12,34,1,2};
    printarray(L, 10);

    int A, B;
    cin >> A; cin >> B;

    if (verificamaior(A, B)){
        cout << "A maior" << endl;
    }
    else {
        cout << "B maior igual a A" << endl;
    }

    return 0;
}