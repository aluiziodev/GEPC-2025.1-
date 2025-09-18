#include <bits/stdc++.h>

using namespace std;

// REGISTROS (STRUCT)

struct data{
    int dia;
    int mes;
    int ano;
};

// ou 

struct data{
    int dia;
    int mes;
    int ano;
};
typedef struct data Data;

// typedef define "struct data" como apenas "Data", nesse exemplo

struct pessoa
{
    string nome;
    Data nascimento;
    int idade;
    double altura;
    double peso;

};
typedef struct pessoa Pessoa;

Data inicializa_data(int d, int m, int a){
    Data dt;
    dt.dia = d;
    dt.mes = m;
    dt.ano = a;
    return dt;
}


Pessoa inicializa_pessoa(string s, Data d, int i, double a, double p){

    Pessoa P;
    P.nome = s;
    P.nascimento = d;
    P.idade = i;
    P.altura = a;
    P.peso = p;
    return P;
}
bool verifica_igual(Data a, Data b){
    if(a.ano == b.ano)
        if(a.mes == b.mes) 
            if (a.dia == b.dia)
                return true;
    return false;
}

bool compara_data(Data a, Data b){
    if(a.ano != b.ano) return a.ano > b.ano;
    else if(a.mes != b.mes) return a.mes > b.mes;
    else return a.dia > b.dia;

}

bool compara_pessoas(Pessoa a, Pessoa b){
    if(!verifica_igual(a.nascimento, b.nascimento)) return compara_data(a.nascimento, b.nascimento);
    else return a.nome > b.nome;
    
}

int main(){
    Data d = inicializa_data(12, 3, 2006);
    Pessoa p = inicializa_pessoa("juvencio", d, 19, 1.75, 76.83);
    Data d2 = inicializa_data(10, 5, 2000);
    Pessoa p2 = inicializa_pessoa("eric", d2, 25, 1.72, 66.43);
    if(compara_pessoas(p, p2)){
        cout << p.nome << endl;
    }
    cout << p2.nome << endl;




}