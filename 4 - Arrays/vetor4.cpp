#include <bits/stdc++.h>


using namespace std;

int main(){
    int a[5], b[5];
    int j, k, aux;
    j = 0;
    k = 0;
    for(int i=0;i<15;i++){
        cin >> aux;
        if(aux%2==0){
            if(j==5){
                for(int n = 0; n<j; n++){
                    cout << "par[" << n << "] = " << a[n] << endl;
                }
                a[0] = aux;
                j = 1;
            }
            else{
                a[j] = aux;
                j++;
            }
        }
        else{
            if(k==5){
                for(int n = 0; n<k; n++){
                    cout << "impar[" << n << "] = " << b[n] << endl;
                }
                b[0] = aux;
                k = 1;
            }
            else{
                b[k] = aux;
                k++;
            }
        }
    }
    for(int i=0; i<k; i++){
        cout << "impar[" << i << "] = " << b[i] << endl;
    } 
    for(int i=0; i<j; i++){
        cout << "par[" << i << "] = " << a[i] << endl;
    }
    return 0;
}