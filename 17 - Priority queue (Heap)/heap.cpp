#include <bits/stdc++.h>

using namespace std;


// PRIORITY_QUEUE(FILA DE PRIORIDADES) OU HEAP

int main(){

    priority_queue<int> FP; // PRIORIZA O ELEMENTO_MAX

    priority_queue<int, vector<int>, greater<int>> FP_min; //  PRIORIZA O ELEMENTO_Min (menor prioridade)


    FP.push(5);
    FP.push(10);
    FP.push(15);
    FP.push(8);
    FP.push(3);


    cout << "HEAP_max" << endl;
    while(!FP.empty()){
        cout << FP.top() << endl;
        FP.pop();
    } 

    FP_min.push(5);
    FP_min.push(10);
    FP_min.push(15);
    FP_min.push(8);
    FP_min.push(3);

    cout << "HEAP_min" << endl;
    while(!FP_min.empty()){
        cout << FP_min.top() << endl;
        FP_min.pop();
    }


    //COMPLEXIDADES

    FP.push(3); // O(log N)
    FP.pop(); // O(log N)
    FP.top(); // O(1)
    

    //PRINCIPAIS ALGORITMOS QUE UTILIZAM HEAP
    // - DIJKSTRA (CAMINHO MINIMO EM UM GRAFO PONDERADO)
    // - KRUSKAL (ARVORE GERADORA MINIMA)
    // - HEAPSORT




    // HEAPSORT UTILIZANDO PRIORITY_QUEUE

    vector<int> V {4, 2, 1, 9, 10, 7, 2}; // VECTOR DESORDENADO
    int n = V.size();

    priority_queue<int, vector<int>, greater<int>> heap_min;
    while(n--){
        heap_min.push(V[n]);
    } //CONSTRUÇAO DA HEAP --- O(NlogN)

    int i = 0;
    while(!heap_min.empty()){
        V[i] = heap_min.top(); heap_min.pop();
        i++;
    } // ORDENAÇAO --- O(NlogN)

    for(i = 0; i< (int)V.size(); i++){
        cout << V[i] << " ";
    }
    cout << endl;

    // COMPLEXIDADE TOTAL = NlogN + NlogN = 2*NlogN = O(NlogN)



}