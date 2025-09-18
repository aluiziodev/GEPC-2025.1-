#include <bits/stdc++.h>

//1281

using namespace std;

int main(){
    int n, qtdm, qtdl, aux3;
    double aux;
    string aux2;
    cin >> n;
    while(n--){
        double total = 0;
        cin >> qtdm;
        map<string,double> fruta;
        for (int i=0; i < qtdm; i++){
            cin >> aux2 >> aux;
            fruta[aux2] = aux; 
        }
        cin >> qtdl;
        for (int i = 0; i<qtdl; i++){
            cin >> aux2 >> aux3;
            total += (fruta[aux2] * aux3);
        }
        printf("R$ %.2lf\n", total);
    }
    return 0;
}