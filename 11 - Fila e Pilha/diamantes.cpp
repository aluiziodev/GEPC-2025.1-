#include <bits/stdc++.h>

//1069

using namespace std;



int main(){
    int n; cin >> n;
    while(n--){
        int qtd = 0;
        stack<char> mina;
        string s;
        cin >> s;
        for(int i =0; i<s.size(); i++){
            if(!mina.empty() && s[i]=='>'){
                qtd++;
                mina.pop();
            }
            if(s[i] == '<'){
                mina.push(s[i]);
            }
        }
        cout << qtd << endl;


    }
    return 0;

}