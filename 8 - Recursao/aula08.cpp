#include <bits/stdc++.h>

using namespace std;

// RECURSIVIDADE

//PRINCIPIO 

void recursao(){

    recursao(); //UTILIZAR A FUNÇAO DENTRO DA MESMA
}





int fatorial(int n){
    if(n==1 || n==0){
        return 1;
    }
    else{
        return n * fatorial(n-1);
    }
}

//FIBONNACI

int fibonnaci(int n){
    if(n==0 || n==1){
        return n;
    }
    else{
        return fibonnaci(n-1) + fibonnaci(n-2);
    }
}

//RACIOCINIO FIBONNACI

//Ex: n = 5;
//fib(5) = fib(4) + fib(3) = 5
//  fib(4) = fib(3) + fib(2) = 3
//      fib(3) = fib(2) + fib(1) = 2
//            fib(2) = fib(1) + fib (0) = 1


int main(){

    while(!cin.eof()){

    }

    return 0;
}