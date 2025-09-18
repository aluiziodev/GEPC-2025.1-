#include <bits/stdc++.h>
#define MAX 100
using namespace std;

typedef vector<int> vi;
typedef vector<vi> grafo;

int G[MAX][MAX];
int T[MAX][MAX];

grafo inicializa_grafo(int V){ // LISTA DE ADJ
    vector<vi> G;
    G.assign(V+1, vi());
    return G;
}

void inicializa_grafos(){ // MATRIZ DE ADJ
    for (int i = 0; i<100; i++){
        for (int j = 0; j<100; j++){
            G[i][j] = 0;
            T[i][j] = 0;
        }
    }
}

void print_arvore(int n){
    for (int i = 1; i<=n; i++){
        for (int j = 1; j<=n; j++){
            if(T[i][j] == 1){
                cout << i << " ---> " << j << endl;
            }
        }
    }
}

// BUSCA EM LARGURA

// MATRIZ DE ADJ
void busca_em_largura(int n, int u){
    vector<bool> visitados;
    visitados.assign(n+1, false);
    queue<int> fila;
    fila.push(u);
    visitados[u] = true;
    while(!fila.empty()){
        int v = fila.front(); fila.pop();
        for(int i = 1; i<=n; i++){
            if(G[v][i] == 1 && visitados[i] == false){
                T[v][i] = 1;
                T[i][v] = 1;
                fila.push(i);
                visitados[i] = true;
            }
        }
    }

}

// LISTA DE ADJ
grafo busca_em_largura(grafo G, int u){
    int N = G.size();
    grafo T = inicializa_grafo(N-1);
    vector<bool> vis;
    vis.assign(N, false);
    queue<int> P;
    P.push(u);
    vis[u] = true;
    while(!P.empty()){
        int v = P.front();
        P.pop();
        for(int x : G[v]){
            if(vis[x]==false){
                P.push(x);
                T[v].push_back(x);
                vis[x] = true;
            }
        }
    }
    return T;
}


int main(){
    int N, E;
    cin >> N >> E;
    int v, u;
    inicializa_grafos();
    while(E--){
        cin >> v >> u;
        G[u][v] = 1;
        G[v][u] = 1;
    }
    int w; cin >> w;
    busca_em_largura(N, w);
    print_arvore(N);
}
