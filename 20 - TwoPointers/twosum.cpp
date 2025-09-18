#include <bits/stdc++.h> 

using namespace std;

pair<int, int> TwoSum(vector<int> &vector, int alvo){
    int pointer1 = 0;
    int pointer2 = vector.size() - 1;
    while(pointer1 < pointer2){
        int soma = vector[pointer1] + vector[pointer2];
        if(soma == alvo){
            return {vector[pointer1], vector[pointer2]};
        }
        else if(soma < alvo){
            pointer1++;
        }
        else{
            pointer2--;
        }
    }
    return {-1, -1};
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
    pair<int, int> p = TwoSum(vct, alvo);

    if(p.first == -1 && p.second == -1){
        cout << "Soma impossivel\n";
    }
    else{
        cout << "Soma possivel com " << p.first << " e " << p.second << "\n";
    }

    return 0;

}