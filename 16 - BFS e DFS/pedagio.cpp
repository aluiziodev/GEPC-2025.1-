#include <bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> grafo;

//2230

vi BFS(grafo G, int u){
    int n = G.size();
    vector<bool> vis;
    vi pedagios;
    pedagios.assign(n, 0);
    vis.assign(n, false);
    queue<int> fila;
    fila.push(u);
    vis[u] = true;
    while(!fila.empty()){
        int v = fila.front(); fila.pop();
        for(auto x : G[v]){
            if(!vis[x]){
                fila.push(x);
                vis[x] = true;
                pedagios[x] = pedagios[v] + 1;
            }
        }
    }
    return pedagios;
}

int main(){
    int n = 0;
    int C, E, L, P;
    while(true){
        cin >> C >> E >> L >> P;
        if(C == 0 && E == 0 && L == 0 && P == 0) break;
        n++;
        int u, v;
        grafo g;
        g.assign(C+1, vi());
        while(E--){
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        vi alcançados = BFS(g, L);
        cout << "Teste " << n << endl;
        for(int i = 1; i<=C; i++){
            if((alcançados[i]<=P && alcançados[i]!=0)){
                cout << i << " ";
            }
        }
        cout << endl;
        cout << endl;

    }
    return 0;
}