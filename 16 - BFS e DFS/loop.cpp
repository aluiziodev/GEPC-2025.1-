#include <bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> grafo;

//1610

bool DFS_loop(grafo G){
    vi vis;
    int N = G.size();
    vis.assign(N, 0);
    for(int i = 1; i<N ; i++){
        if(vis[i]==0){
            stack<int> pilha;
            pilha.push(i);
            while(!pilha.empty()){
                int u = pilha.top();
                vis[u] = 1;
                bool existe = false;
                for(auto x : G[u]){
                    if(vis[x]==1) return true;
                    else if(vis[x]==0){
                        pilha.push(x);
                        existe = true;
                        break;
                    }
                }
                if(!existe){
                    pilha.pop();
                    vis[u] = 2;
                }
            }
        }

    }
    return false;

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
        if(DFS_loop(g)){
            cout << "SIM" << endl;
        }
        else{
            cout << "NAO" << endl;
        }
        
    }
}

