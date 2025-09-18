#include <bits/stdc++.h>


using namespace std;

struct tempo {
    int hr;
    int min;
    int total;
}; typedef struct tempo tp;


int main(){

    while(true){
    tp t1, t2;
    int r;
    cin >> t1.hr >> t1.min >> t2.hr >> t2.min;
    if((t1.hr==0 && t1.min==0) && (t2.hr==0 && t2.min==0)) break;
    t1.total = t1.hr*60 + t1.min;
    t2.total = t2.hr*60 + t2.min;
    if(t1.total >= t2.total){
        r = t2.total+1440-t1.total;
    }
    else{
        r = t2.total-t1.total;
    }

    cout << r << endl;
    }
    return 0;
}