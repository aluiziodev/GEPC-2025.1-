#include <bits/stdc++.h>


using namespace std;

int main(){
    int n;
    int qtd;
    cin >> n; 
    cin >> qtd;
    if (n==1){
        cout << "Total: R$ "; printf("%.2f\n", qtd*4.00);
    }
    else if(n==2){
        cout << "Total: R$ "; printf("%.2f\n", qtd*4.50);
    }
    else if(n==3){
        cout << "Total: R$ "; printf("%.2f\n", qtd*5.00);
    }
    else if(n==4){
        cout << "Total: R$ "; printf("%.2f\n", qtd*2.00);
    }
    else{
        cout << "Total: R$ "; printf("%.2f\n", qtd*1.50);
    }

    return 0;


}
