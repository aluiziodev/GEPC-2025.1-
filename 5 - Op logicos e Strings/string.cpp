#include <bits/stdc++.h>


using namespace std;

int main(){
    int n; cin >> n;
    while (n--)
    {
        string a ,b;
        cin >> a >> b;
        string c = a + b;
        int i = 0; int j=0;
        while ((i < a.size()) && (i < b.size())){
            c[j] = a[i];
            j++;
            c[j] = b[i];
            j++;
            i++;
        }
        while(i<a.size()){
            c[j] = a[i];
            j++;
            i++;
        }
        while(i<b.size()){
            c[j] = b[i];
            j++;
            i++;
        }
        cout << c << endl;


    }
    return 0;    
}