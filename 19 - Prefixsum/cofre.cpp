#include <bits/stdc++.h>

using namespace std;



int main(){
    vector <int> nums;
    vector <int> prefix_sum[10];
    for(int i = 0; i < 10; ++i){
        prefix_sum[i].push_back(0);
    }

    int n, m;
    cin >> n >> m;

    int aux;
    for(int i = 0; i < n; ++i){
        cin >> aux;
        nums.push_back(aux);

        for(int j = 0; j < 10; ++j){
            prefix_sum[j].push_back(prefix_sum[j][i]);
        }
        prefix_sum[aux][i + 1]++;
    }

    int saida[10] = {};

    int ini = 0, fim;
    while(m--){
        cin >> fim;
        if (fim > ini){ // indo
            for(int i = 0; i < 10; ++i){
                saida[i] += prefix_sum[i][fim] - prefix_sum[i][ini];
            }
        }
        else {   // voltando
            for(int i = 0; i < 10; ++i){
                saida[i] += prefix_sum[i][ini - 1] - prefix_sum[i][fim - 1];
            }
        }

        ini = fim;
    }
    
    for(int i = 0; i < 9; ++i){
        cout << saida[i] << " ";
    }
    cout << saida[9] << endl;
}