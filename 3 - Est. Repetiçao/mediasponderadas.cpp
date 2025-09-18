#include <bits/stdc++.h>


using namespace std;


int main(){

    int n;
    cin >> n;
    for (int i=0; i<n; i++){
        double a,b,c,media;
        cin >> a >> b >> c;
        media = ((a*2)+(b*3)+(c*5))/10;
        printf("%.1f\n", media);
    }


    return 0;
}