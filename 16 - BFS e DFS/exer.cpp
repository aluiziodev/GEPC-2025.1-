#include <bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> grafo;
void visita_bp(grafo &G, vi &vis, int u, bool &ciclo){
    vis[u] = 1;
    for(auto x : G[u]){
        if(vis[x]==1){
            ciclo = true;
            return;
        }
        else if(vis[x]==0){
            visita_bp(G, vis, x, ciclo);
        }
    }
    vis[u] = 2;

}
bool DFS(grafo G){
    vi vis;
    int N = G.size();
    vis.assign(N, 0);
    bool ciclo = false;
    for(int i = 1; i<N ; i++){
        visita_bp(G, vis, i, ciclo);
    }
    return ciclo;
}



int main(){
    int n; cin >> n;
    while(n--){
        int V, E;
        cin >> V >> E;
        grafo g;
        g.assign(V+1, vi());
        int u, v;
        while(E--){
            cin >> u >> v;
            g[v].push_back(u);
        }
        if(DFS(g)){
            cout << "SIM" << endl;
        }
        else{
            cout << "NAO" << endl;
        }
        
    }
}