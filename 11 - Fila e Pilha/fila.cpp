#include <bits/stdc++.h>


using namespace std;

// FILA (QUEUE)
#include <queue>


int main(){

    // DECLARANDO QUEUE

    queue<int> q;
    queue<double> q2;
    queue<string> q3;


    // INSERÇAO


    q.push(4);
    q.push(3);
    q.push(7);
    q.push(9);

//  [4, 3, 7, 9]


    // REMOÇAO


    q.pop();// remove 4 
    q.pop();// remove 3

//  [7, 9]



    // ACESSANDO O INICIO DA FILA (PRIMEIRO ELEMENTO)


    int a = q.front(); // a = 7
    q.pop();
    
    a = q.front(); // a = 9



    //OUTRAS FUNÇOES 


    int tamq = q.size(); // Retorna o tamaho da fila

    bool v = q.empty(); // Retorna True se a fila esta vazia, false caso contrario


     //COMPLEXIDADE
    

     q.push(4); // O(1)
    
     q.pop(); // O(1)
 
     q.front(); // O(1) 
 
     q.size(); // O(1)
 
     q.empty(); // O(1)
 
}