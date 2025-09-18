#include <bits/stdc++.h>

// 1104


using namespace std;


int main(){

    int a, b;

    while(true){
        cin >> a >> b;
        if(a==0 && b==0) break;

        set<int> alice;
        set<int> beatriz;
        set<int> total;

        int aux;
        while(a--){
            cin >> aux;
            alice.insert(aux);
            total.insert(aux);
        }
        while(b--){
            cin >> aux;
            beatriz.insert(aux);
            total.insert(aux);
        }
        int qtda = total.size() - alice.size();
        int qtdb = total.size() - beatriz.size();

        if(qtda <= qtdb) cout << qtda << endl;
        else cout << qtdb << endl;
    }

    return 0;
}