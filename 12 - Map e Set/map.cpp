#include <bits/stdc++.h>



using namespace std;


// MAP


int main(){

    // DECLARANDO MAP

    map<string, int> m;
    map<int, string> m2;
    map<string, double> m3;
    unordered_map<string, int> m4;

    
    //INSERINDO ELEMENTO EM UM MAP

    m["chave 1"] = 4;
    m["chave 2"] = 2;
    m["chave 3"] = 9;


    //ACESSANDO ELEMENTO EM UM MAP


    int N = m["chave 1"]; // N = 4
    int N2 = m["chave 3"]; // N2 = 9



    //VERIFICANDO SE UMA CHAVE ESTA ARMAZENADA NO MAP


    bool b = m.count("chave 1"); // b = True
    b = m.count("chave 4"); // b = False
    if(b){
        cout << "A chave pertence ao map";
    }

    
    //OUTRAS FUNÇOES

    m.size();
    m.empty();
    m.clear();


    //COMPLEXIDADE

//                          MAP      UNORDERED_MAP
    m["chave 1"] = 4;//     O(logN)   O(1) 
    m["chave 1"];//         O(logN)   O(1) 
    m.count("chave 1");//   O(logN)   O(1)
}


