#include <bits/stdc++.h> 

using namespace std;
#define MAX 8


set<pair<int, int>> pos_queens;
vector<int> linhas;
vector<bool> diagonais_prim;
vector<bool> diagonais_Sec;

int modulo(int x){
    if(x<0) return -x;
    return x;
}

void inicia_tabuleiro(int n){
    diagonais_prim.assign((2*n-1)+1, true);
    diagonais_Sec.assign((2*n-1)+1, true);
    linhas.assign(n, -1);
}


bool pos_valida(int i, int j, int n){
    for(int k = 0; k<i; k++){
        if(linhas[k]==j){
            return false;
        }
    }
    return  diagonais_prim[i-j+n-1] && diagonais_Sec[i+j];
}

void Nqueens(int i, int n){
    if(i==n){
        cout << "TABULEIRO" << endl;
        for(int k = 0; k<n; k++){
            for(int w =0; w<n; w++){
                if(pos_queens.count({k, w})) cout << "| 1 |";
                else cout << "| 0 |";
            }
            cout << endl;
        }
        return;
    }
    for(int k = 0; k < n; k++){
        if(pos_valida(i, k, n)){
            linhas[i] = k;
            diagonais_prim[i-k + n-1] = false;
            diagonais_Sec[i+k] = false;
            pos_queens.insert({i, k});
            Nqueens(i+1, n);
            pos_queens.erase({i, k});
            diagonais_prim[i-k + n-1] = true;
            diagonais_Sec[i+k] = true;
            linhas[i] = -1;
        }
    }

}

int main(){
    int n; cin >> n;
    inicia_tabuleiro(n);
    Nqueens(0, n); 
}