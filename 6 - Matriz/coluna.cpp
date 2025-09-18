#include <bits/stdc++.h>


using namespace std;

int main(){
   int n; cin >> n;
   char c;
   cin >> c;
   int M[12][12];
   double aux;
   for(int i=0; i<12; i++){
        for(int j=0; j<12; j++){
            cin >> aux;
            M[i][j] = aux;
        }
   }
   double S = 0;
   for(int i=0;i<12;i++){
    S+=M[i][n];
   }
   if(c=='S'){
    cout << fixed << setprecision(1) << S << endl;
   }
   else{
    cout << fixed << setprecision(1) << S/12 << endl;
   }


    return 0;

}