#include <bits/stdc++.h>
#define MAX 100
using namespace std;

// GRAFO (LISTA DE ADJ)

typedef long long int int64;
typedef vector<int> vi;
typedef vector<vi> graph;

graph inicializa_grafo(int n){
    graph g;
    g.assign(n+1, vi());
    return g;
}

void print_grafo(graph g, int n){
    for(int i = 1; i<= n ; i++){
        for(int j = 0; j < g[i].size(); j++){
            cout << i << "--->" << g[i][j] << endl;
        }
    }
}

int main(){
    int N, E;
    cin >> N >> E;
    int v, u;
    graph g = inicializa_grafo(N);
    while(E--){
        cin >> v >> u;
        g[v].push_back(u);
        g[u].push_back(v);
    }
    print_grafo(g, N);
}