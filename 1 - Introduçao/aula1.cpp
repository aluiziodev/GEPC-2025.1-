#include <bits/stdc++.h> // imporanto todas as biblis do C/C++

using namespace std; //estrutura para evitar o usp de "std::" na entrada e saida

int main(){ // Funçao principal 

    // TIPOS DE VARIAVEIS  

    int A = 5; // Int -> valor numerico inteiro
    float B = 5.3; // float -> valor numerico com ponto flututante(casas decimais)
    double C = 5.3245; // double -> float com o dobro de precisao
    char D = 'o'; // char -> variavel para um caractere (apenas um!!!)
    string E = "@GEPC"; // string -> variavel para conjuto de caracteres
    bool F = true; // bool -> valor logico booleano (verdadeiro ou falso)

    // ENTRADA E SAIDA DE DADOS

    int entrada; //VARIAVEL INT

    cin >> entrada;  
    cout << entrada << endl; //SAIDA, "endl" estrtura para quebrar linha ('\n')
    
    //OPERAÇOES 

    int soma = 4 + 10; // soma = 14
    int sub = 5 - 2; // sub = 3
    int multi = 5 * 2; // multi = 10
    int div = 15 / 3; // div = 5

    int pot = pow(5, 3); // pot = 125
    int sqr = sqrt(64); // sqr = 8

    int rest = 24 % 10; // rest = 4


    //ESTRUTURAS CONDICIONAIS 

    int peso1 = 81;
    int peso2 = 69;
    
    //estrutura que faz uma comparaçao e retorna um valor logico
    if(peso1 > peso2){ // no exemplo, ele compara peso e peso2
        cout << "peso1 é mais pesado" << endl; // print caso peso for maior
    }
    else{
        cout << "peso2 é mais pesado" << endl; // print caso peso2 for maior
    }




    //condicional com 3 variaveis
    int samuel = 14;
    int gabriel = 17;
    int guilherme = 12;

    if((samuel >= gabriel) && (samuel >= guilherme)){
        cout << "samuel é mais velho" << endl;
    }
    else if((gabriel >= samuel) && ( gabriel>= guilherme)){
        cout << "gabriel é mais velho" << endl;
    }
    else{
        cout << "guilherme é mais velho" << endl;
    }
    
    
    


    return 0;
}
