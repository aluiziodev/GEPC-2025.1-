#include <bits/stdc++.h> 

using namespace std;


void RemoverDuplicados(vector<int> &V){
    int pnt1 = 0;

    if(V.empty()){
        return;
    }

    for(int pnt2 = 1; pnt2 < (int) V.size(); pnt2++){
        if(V[pnt2] != V[pnt1]){
            pnt1++;
            V[pnt1] = V[pnt2];
        }
    }

    pnt1++;
    while(pnt1 < (int)V.size()){
        V[pnt1] = 0;
        pnt1++;
    }


}

void printVector(vector<int> &V){
    for(int i = 0; i< (int)V.size(); i++){
        cout << V[i] << " ";
    }
    cout << endl;
}

int main(){

    int n; cin >> n;
    vector<int> vct;
    int aux;
    while(n--){
        cin >> aux;
        vct.push_back(aux);
    }
    sort(vct.begin(), vct.end());
    cout << "Vector duplicado: "; printVector(vct);
    RemoverDuplicados(vct);
    cout << "Vector sem duplicados: ";printVector(vct);


    return 0;





}