#include <bits/stdc++.h>
#define MAX 100

int M[100][100];

using namespace std;

int main(){

    int g,p;
    while(true){
        int aux, aux2;
        cin >> g >> p;
        if(g==0 && p==00) break;
        vector<int> totponts; totponts.assign(p, 0);
        for(int i=0; i<g; i++){
            for(int j=0; j<p; j++){
                cin >> M[i][j];
            }
        }
        int s; 
        cin >> s;
        for(int i=0; i<s; i++){
            vector<int> ponts;
            ponts.assign(p, 0);
            vector<int> totponts; 
            totponts.assign(p, 0);
            cin >> aux;
            for(int j=0; j<aux; j++){
                cin >> ponts[j];
                
            }
            for(int j=0;j<g; j++){
                for(int k=0; k<p; k++){
                    totponts[k] += ponts[M[j][k]-1];
                }
            }
            vector<int> maiores;
            maiores.push_back(0);
            for(int j=1; j<p; j++){
                if(totponts[maiores[0]]<totponts[j]){
                    maiores.clear();
                    maiores.push_back(j);
                }
                else if(totponts[maiores[0]]==totponts[j]){
                    maiores.push_back(j);
                }
            }
            cout << maiores[0]+1;
            for(int j=1; j<maiores.size(); j++){
                cout << " " << maiores[j]+1;
            }
            cout << endl;

                       
        }
    
    }
    return 0;
}