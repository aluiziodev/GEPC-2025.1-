#include <bits/stdc++.h>


using namespace std;

bool roubo(int roubo, int acuso){
    if(roubo==acuso){
        if(roubo==0){
            return false;
        }
    }
    return true;

}

int parimpar(int p, int j1, int j2){
    int soma = (j1+j2)%2;
    if((soma==0 && p==1) || (soma!=0 && p==0))
        return 1;
    else return 0;
}

int main(){
    int p, j1, j2, r, a;
    cin >> p >> j1 >> j2 >> r >> a;
    
    if(!roubo(r, a)){
        if(parimpar(p, j1, j2)==1)
            cout << "Jogador 1 ganha!" << endl;
        else cout << "Jogador 2 ganha!" << endl;
    }
    else{
        if(r==a){
            cout << "Jogador 2 ganha!" << endl;
        }
        else{
            cout << "Jogador 1 ganha!" << endl;
        }
    }

    return 0;
}