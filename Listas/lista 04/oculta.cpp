#include <bits/stdc++.h>

using namespace std;

int main(){
    int N; cin >> N;
    string s, r;
    bool primeiraletra;
    cin.ignore();
    while(N--){
        getline(cin, s);
        primeiraletra = true;
        r = "";
        for(int  i=0; i<s.size(); i++){
            if(primeiraletra && s[i]!=' '){
                r += s[i];
                primeiraletra = false;
            }
            else if(!primeiraletra && s[i]==' '){
                primeiraletra = true;
            }
        }
        cout << r << endl;
    }
    
    
    
    
    return 0;
}
