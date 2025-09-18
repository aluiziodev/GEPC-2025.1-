#include <bits/stdc++.h>


using namespace std;

int main(){

    // OPERADORES LOGICOS

    if(true && true){ //PARA A CONDIÇAO SER VERDADEIRA,  A CONDIÇAO 1 E 2 TEM QUE SER VERDADEIRAS
        cout << 1 << endl;
    }

    if(true || false){ //PARA A CONDIÇAO SER VERDADEIRA,  A CONDIÇAO 1 OU A 2 TEM QUE SER VERDADEIRAS
        cout << 1 << endl;
    }

    if (!false){ //PARA A CONDIÇAO SER VERDADEIRA,  A CONDIÇAO 1 TEM QUE SER FALSA
        cout << 1 << endl;
    }

    // EXEMPLOS

    int a = 2;
    int b = 4;

    if(a>b and a<b){ 
        cout << 1 << endl; 
    }

    if(a>b or a<b){ 
        cout << 1 << endl; 
    }

    if(not(a>b)){ 
        cout << 1 << endl; 
    }









    //STRINGS (RECAPITULANDO)

    string A = "Ola GEPC";
    string B = "102345";

    cout << A[0] << endl; // print = 'O'

    cout << A.size() << endl; // print = 8

    string C = A + B; // C = "Ola GEPC102345"
    string D = B + A; // D = "102345Ola GEPC"




    if(C.compare(D)){ //afirmaçao FALSA: C!=D
        cout << "C e D sao iguais!" << endl; 
    }
    

    D = A + B; 


    if(C.compare(D)){ //afirmaçao VERDADEIRA: C==D
        cout << "C e D sao iguais!" << endl;
    }



    string str;
    getline(cin, str);





}