#include <bits/stdc++.h>
#define MAX 100
using namespace std;

typedef vector<int> vi;

// GRAFO (MATRIZ DE ADJ)

int G[100][100];

void inicializa_grafo(){
    for (int i = 0; i<100; i++){
        for (int j = 0; j<100; j++){
            G[i][j] = 0;
        }
    }
}

void print_grafo(int n){
    for (int i = 1; i<=n; i++){
        for (int j =1; j<=n; j++){
            cout << G[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    int N, E;
    cin >> N >> E;
    int v, u;
    inicializa_grafo();
    while(E--){
        cin >> v >> u;
        G[u][v] = 1;
        G[v][u] = 1;
    }
    print_grafo(N);
}







