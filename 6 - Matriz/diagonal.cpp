#include <bits/stdc++.h>


using namespace std;

int main(){
   char c;
   cin >> c;
   float M[12][12];
   float aux;
   for(int i=0; i<12; i++){
        for(int j=0; j<12; j++){
            cin >> aux;
            M[i][j] = aux;
        }
   }
   float S = 0; int total = 0;
   for(int i=0;i<12;i++){
    for(int j = i+1; j<12; j++){
        S+=M[i][j];
        total++;
    }
   }
   if(c=='S'){
    printf("%1.f\n", S);
   }
   else{
    printf("%.1f\n", S/76);
   }


    return 0;

}