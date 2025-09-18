#include <bits/stdc++.h> 

using namespace std;


set<pair<int, int>> allTwoSum(vector<int> &v, int alvo){
    int pointer1 = 0;
    set<pair<int, int>> somas;
    int pointer2 = v.size() - 1;
    while(pointer1 < pointer2){
        int soma = v[pointer1] + v[pointer2];
        if(soma == alvo){
            somas.insert({v[pointer1], v[pointer2]});
            pointer1++;
        }
        else if(soma < alvo){
            pointer1++;
        }
        else{
            pointer2--;
        }
    }
    return somas;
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
    cout << "Vector: "; printVector(vct);
    int alvo; cin >> alvo;
    set<pair<int, int>> somas = allTwoSum(vct, alvo);

    if(somas.empty()){
        cout << "Soma impossivel\n";
    }
    else{
        for(auto p : somas){
            cout << "Soma possivel com " << p.first << " e " << p.second << "\n";
        }
    }

    return 0;

}