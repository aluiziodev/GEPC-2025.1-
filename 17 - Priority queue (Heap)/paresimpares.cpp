#include <bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
typedef greater<int> m;

//1259

int main(){
    int N; 
    cin >> N;
    priority_queue<int, vi, m> pares;
    priority_queue<int> impares;
    int aux;
    while(N--){

        cin >> aux;

        if(aux%2==0) pares.push(aux);
        else impares.push(aux);
    }

    while(!pares.empty()){
        cout << pares.top() << endl; pares.pop();
    }
    while(!impares.empty()){
        cout << impares.top() << endl; impares.pop();
    }


    return 0;
}