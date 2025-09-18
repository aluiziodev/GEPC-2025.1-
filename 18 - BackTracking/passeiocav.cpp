#include <bits/stdc++.h> 

using namespace std;
#define MAX 8

int T[MAX][MAX];

vector<pair<int, int>> movimentos {{1, 2}, {2, 1
}, {-1, 2}, {2, -1}, {-2, 1}, {1, -2}, {-1, -2}, {-2, -1}};


void inicia_tabuleiro(int x, int y){
    for(int i = 0; i<8; i++){
        for(int j = 0; j<8; j++){
            T[i][j] = 0;
        }
    }
    T[x][y] = 1;
}

bool mov_valido(int x, int y){
    return x>=0 && x<8 && y>=0 && y<8 && T[x][y]==0;
}

bool passeio_cavalo(int x, int y){
    if(T[x][y]==64) return true;
    for(auto w : movimentos){
        int x2 = x + w.first;
        int y2 = y + w.second;
        if(mov_valido(x2, y2)){
            T[x2][y2] = T[x][y] + 1;
            if(passeio_cavalo(x2, y2)) return true;
            T[x2][y2] = 0;
        }
    }
    return false;
}

void print_tabuleiro(){
    for(int i = 0; i<8; i++){
        for(int j = 0; j<8; j++){
            cout << "| " << T[i][j] << " |";
        }
        cout << endl;
    }
}

int main(){
    int x, y;
    cin >> x >> y;
    inicia_tabuleiro(x, y);
    cout << "TABULEIRO INICIO\n";
    print_tabuleiro();
    if(passeio_cavalo(x, y)){
        cout << "TABULEIRO POS-PASSEIO\n";
        print_tabuleiro();
    }
    else cout << "NAO FOI POSSIVEL";

    return 0;
    
}


