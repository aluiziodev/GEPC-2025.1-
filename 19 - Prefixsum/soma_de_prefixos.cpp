#include <bits/stdc++.h>

using namespace std;

long long soma_intervalo(int i, int j, vector <long long>& sp){
    return sp[j] - sp[i - 1];
}

int main(){
    vector <long long> nums;
    vector <long long> prefix_sum;
    prefix_sum.push_back(0);   

    int n;
    cin >> n;

    int aux;
    for(int i = 0; i < n; ++i){
        cin >> aux;
        nums.push_back(aux);
        prefix_sum.push_back(nums[i] + prefix_sum[i]);
    }

    int q;
    cin >> q;

    int ini, fim;
    for(int i = 0; i < q; ++i){
        cin >> ini >> fim;
        cout << soma_intervalo(++ini, ++fim, prefix_sum) << endl;
    }
}