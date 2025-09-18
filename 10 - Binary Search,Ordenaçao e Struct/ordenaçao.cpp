#include <bits/stdc++.h>

using namespace std;


struct notas{
    double ap1;
    double ap2; 
};
typedef struct notas nt;

nt inicializa_notas(double a, double b){
    nt n;
    n.ap1 = a;
    n.ap2 = b;
    return n;
}

bool compara_nt(nt a, nt b){
    if(a.ap1 != b.ap1) return a.ap1 > b.ap1;
    else return a.ap2 > b.ap2;
}

// ORDENAÇAO (sort)

int main(){
    vector<int> V {4, 2, 1, 7, 6};

    sort(V.begin(), V.end());

    // V2 = [1, 2, 4, 6, 7]

    sort(V.begin(), V.end(), greater<int>());
    sort(V.rbegin(),V.rend());

    // V2 = [7, 6, 4, 2, 1]

    vector<nt> N {inicializa_notas(3.4, 5), inicializa_notas(6.7, 8), 
    inicializa_notas(8, 2.4), inicializa_notas(6.7, 9)};

    // N = {(3.4, 5), (6.7, 8), (8, 2.4), (6.7, 9)}

    sort(N.begin(), N.end(), compara_nt);

    // N = {(8, 2.4), (6.7, 9), (6.7, 8), (3.4, 5)}




    return 0;
}
