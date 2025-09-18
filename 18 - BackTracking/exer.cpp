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

