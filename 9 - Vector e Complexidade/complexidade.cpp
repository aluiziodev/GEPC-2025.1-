#include <bits/stdc++.h>

using namespace std;


int a;
long int b;
long long int c;

unsigned int d;
unsigned long int e;





//COMPLEXIDADE
//-> Notaçao para calculo de operaçoes de um programa
// N°de op -> tempo de execuçao
// Qual notaçao iremos usar? Notaçao BIG 0 ( O() )


int soma(int a, int b){
    int sum = a + b; 
    return sum;
} // O(1) -> constante


void array(int V[], int n){
    for (int i=0; i<n;i++) // O(N) -> N operaçoes 
        cout << V[i] << endl;
} // O(N) 


int M[50][50];
void matrizquad(){
    for (int i=0; i<50; i++){ // O(N) 
        for (int j=0; j<50; j++){ // O(N)
            cout << M[i][j] << endl;
        }
    }
} // O(N) * O(N) = O(N^2) -> N^2 operaçoes

// COMO CALCULAR A COMPLEXIDADE DE UM ALGORITIMO??

// 1 - Analise das estruturas de repetiçao 
// 2 - Analise da complexidade das funçoes(se utilizar alguma)
// 3 - Na notaçao BIG O, 'e levado em consideraçao apenas o
// termo de maior grau (pior caso).
// ex: O( n^2 + 2n + 5) ->  O(n^2)

// TEMPO 
// 1s == 10^8 op


