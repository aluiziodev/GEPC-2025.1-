#include <bits/stdc++.h>
// #include <vector>

using namespace std;


// VECTOR

int main(){


    // DECLARANDO VETORES DINAMICOS

    vector<int> V;
    vector<double> D;
    vector<string> S;



    // INSERÇAO e REMOÇAO DE ELEMENTOS

    // V = []
    V.push_back(5);
    V.push_back(3);
    V.push_back(7);
    // V = [5, 3, 7]




    //INSERT
    V.insert(V.begin() + 1, 2);

    // V = [5, 2, 3, 7]



    //ERASE (REMOÇAO)

    vector<int> M {2, 3, 6, 10, 4};

    M.erase(M.begin()); // REMOVE M[0] = 2
    //  M = [3, 6, 10, 4]
     
    M.erase(M.begin(), M.begin() + 3); // REMOVE TODOS OS ELEMENTOS ENTRE M[1] E M[3]

    // M = [3]

    
    // ACESSO AO I-ESIMO ELEMENTO

    int a = V[2]; // a = 3

    cout << V[0] << endl; // print = 5

    
    // ORDENAÇAO (sort)

    vector<int> V2 {4, 2, 1, 7, 6};

    sort(V2.begin(), V2.end());
    
    // V2 = [1, 2, 4, 6, 7]

    sort(V2.begin(), V2.end(), greater<int>());

    // V2 = [7, 6, 4, 2, 1]


    //FUNÇOES 

    int sz = V2.size(); // Retorna o tamanho do vector
    bool epy = V2.empty(); // Retorna true caso o vector esetaja vazio ou
    //                        false caso contrario
    
    V2.clear(); // remove todos os elementos do vector


    // COMPLEXIDADES DAS FUNÇOES

    vector<int> V3;

    V3.push_back(4); // - > O(1)

    V3.insert(V3.begin(), 4); // - > O(n)

    V3.erase(V3.begin()); // - > O(n)
    
    V3.size(); // - > O(1)
    V3.empty(); // - > O(1)
    V3.clear(); // - > O(1)

    

    for(auto x : V2){
        cout << x << endl;
     }

     for(int i = 0; i<V2.size(); i++){
        cout << V2[i] << endl;
     }

    


    return 0;
}