#include <bits/stdc++.h>


using namespace std;

bool verifica_pico(int a, int p, int b){
    if(p<b && p<a) return true;
    else if(p>b && p>a) return true;
    return false;
}

int main(){

    while(true){
        int n, aux; cin >> n;
        if(n==0) break;
        vector<int> v;
        for(int i=0; i<n; i++){
            cin >> aux;
            v.push_back(aux);
        }
        int loop = 0;
        if(verifica_pico(v[n-1], v[0], v[1])) loop++;
        if(verifica_pico(v[n-2], v[n-1], v[0])) loop++;
        for(int i=1; i<v.size()-1; i++){
            if(verifica_pico(v[i-1], v[i], v[i+1])){
                loop++;
            }
        }
        cout << loop << endl;
    }
    return 0;
}