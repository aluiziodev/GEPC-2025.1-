#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    while(cin >> n){
        float a, b, dist, recorde = 0;
        vector<int> recs;
        for(int i=1; i<=n; i++){
            cin >> a >> b;
            dist = b/a;
            if(dist > recorde){
                recorde = dist;
                recs.push_back(i);
            } 
        }
        for(auto x : recs){
            cout << x << endl;
        }
        recs.clear();
    }

    return 0;
}