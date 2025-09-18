#include <bits/stdc++.h>

using namespace std;


bool Buscabin(vector<int> v, int k){
    sort(v.begin(), v.end());
    int inicio = 0;
    int fim = v.size()-1;
    return bs_rec(v, inicio, fim, k);
}

bool bs_rec(vector<int> v, int i, int f, int k){
    if(i<=f){
        int meio = (i+f)/2;
        if(k==v[meio]) return true;
        else if(k<v[meio]) return bs_rec(v, i, meio-1, k);
        else return bs_rec(v, meio+1, f, k);
    }
    return false;
}

//COMPLEXIDADE = O(logN)