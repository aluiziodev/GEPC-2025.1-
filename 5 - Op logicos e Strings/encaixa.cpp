#include <bits/stdc++.h>


using namespace std;

int main(){
    int n; cin >> n;
    while(n--){
        string a,b;
        cin >> a >> b;
        if(a.size()<b.size()){ //Verificando se o tamanho de a É maior que b
            cout << "nao encaixa" << endl;
        }
        else{
            int i = a.size() - b.size(); // iterador para a primeira string
            int j = 0; // iterador para a segunda
            bool erro = false; // variavel para verificar se o final da primeira É igual a segunda 
            while(i<a.size() && j<b.size()){
                if(a[i]!=b[j]){ // se houver diferença, autaliza o erro
                    erro = true;
                    break;
                }
                i++; //incremento
                j++;
            }
            if(erro){
                cout << "nao encaixa" << endl;
            }
            else {
                cout << "encaixa" << endl;
            }
        }
    }
    return 0;
}