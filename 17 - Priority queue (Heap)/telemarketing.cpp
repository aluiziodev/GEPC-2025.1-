#include <bits/stdc++.h>

using namespace std;

typedef pair<int, int> ii;

typedef vector<int> vi;
typedef greater<int> m;

int main(){
    priority_queue<ii, vector<ii>, greater<ii>> q;
    int n, k;
    cin >> n >> k;
    vector<int> vendas; 
    vendas.assign(n+1, 0);
    while(n--){
        q.push({0, n+1});
    }
    int aux;
    ii aux2;
    while(k--){
        cin >> aux;
        aux2 = q.top(); q.pop();
        aux2.first += aux;
        vendas[aux2.second]++;
        q.push(aux2);
    }

    for(int i = 1; i<(int)vendas.size(); i++){
        cout << i << " " << vendas[i] << endl;
    }
     
    return 0;
}