#include <bits/stdc++.h>


using namespace std;


// PILHA (STACK)
#include <stack>

int main(){

    //DECLARANDO STACK

    stack<int> p;
    stack<double> p2;
    stack<string> p3;

    //INSERÇAO 

    p.push(5);
    p.push(3);
    p.push(7);

//       |7|
//       |3| 
//       |5|
//       |_|


    //REMOÇAO

    p.pop(); // remove 7
    p.pop(); // remove 3
    p.pop(); // remove 5


    //ACESSANDO TOPO

    stack<int> s;
    s.push(15);
    s.push(32);
    s.push(16);
    s.push(9);


    int a = s.top(); // a = 9

    s.pop();

    a = s.top(); // a = 16

    
    //OUTRAS FUNÇOES 


    int tamp = s.size(); // Retorna o tamaho da pilha

    bool v = s.empty(); // Retorna True se a pilha esta vazia, false caso contrario



    
    //COMPLEXIDADE
    

    p.push(2); // O(1)
    
    p.pop(); // O(1)

    p.top(); // O(1) 

    p.size(); // O(1)

    p.empty(); // O(1)

}