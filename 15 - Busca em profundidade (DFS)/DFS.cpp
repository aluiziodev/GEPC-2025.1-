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

void print_grafo(grafo g, int n){
    for(int i = 1; i<= n ; i++){
        for(int j = 0; j < g[i].size(); j++){
            cout << i << "--->" << g[i][j] << endl;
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

//BUSCA EM PROFUNDIDADE

grafo busca_em_profundidade(grafo G){
    int N = G.size();
    grafo T = inicializa_grafo(N);
    vector<bool> vis;
    vis.assign(N, false);
    for(int i=1; i<N; i++){
        if(vis[i]==false){
            stack<int> S;
            S.push(i);
            vis[i] = true;
            while(!S.empty()){
                int v = S.top(); 
                int existe = 0;
                for(auto x : G[v]){
                    if(vis[x]==false){
                        S.push(x);
                        vis[x]=true;
                        T[v].push_back(x);
                        existe = 1;
                        break;

                    }
                }
                if(existe == 0) S.pop();
            }
        }
    }
    return T;
}

void visitabprec(grafo &g , grafo &t, vector<bool> &v, int u){
    v[u] = true;
    for(auto x : g[u]){
        if(!v[x]){
            t[u].push_back(x);
            visitabprec(g, t, v, x);
        }
    }
}

grafo busca_prof_rec(grafo G){
    int N = G.size();
    grafo T = inicializa_grafo(N);
    vector<bool> vis;
    vis.assign(N, false);
    for(int i = 1; i<N; i++){
        visitabprec(G, T, vis , i);
    }
    return T;
}


void DFS(int n){
    vector<bool> vis;
    vis.assign(n, false);
    for(int i=1; i<=n; i++){
        if(vis[i]==false){
            stack<int> s;
            s.push(i);
            while(!s.empty()){
                int v = s.top();
                int existe = 0;
                for(int j = 1; j<=n; j++){
                    if(G[v][i] == 1 && vis[i]==false){
                        s.push(j);
                        T[v][j] = 1;
                        T[j][v] = 1;
                        vis[i] = true;
                        existe = 1;
                        break;  
                    }
                }
                if(existe == 1) s.pop();
            }
        }
    }
}

int main(){
    int V, E;
    cin >> V >> E;
    grafo G = inicializa_grafo(V);
    int u, v;
    while(E--){
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    grafo T = busca_prof_rec(G);
    print_grafo(T, V);
}
