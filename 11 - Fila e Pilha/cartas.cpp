#include <bits/stdc++.h>

// 1110

using namespace std;


int main(){

    while(true){
        int n; cin >> n;
        if(n==0) break;
        queue<int> pilha;
        queue<int> descartados;
        for(int i=1; i<=n; i++){
            pilha.push(i);
        }
        while(pilha.size()!=1){
            descartados.push(pilha.front());
            pilha.pop();
            pilha.push(pilha.front());
            pilha.pop();
        }
        cout << "Discarded cards: " << descartados.front();
        descartados.pop();
        while(!descartados.empty()){   
            cout << ", " << descartados.front();
            descartados.pop();
        }
        cout << endl;
        cout << "Remaining card: " << pilha.front() << endl;

    }

    return 0;
}