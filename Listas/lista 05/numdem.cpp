#include <bits/stdc++.h>

using namespace std;

struct fraçao{

    int num;
    int dem;
} ; typedef struct fraçao frç;

int mdc(int a, int b){
    if(b==0) return a;
    else return mdc(b, a%b);
}

void print_rac(int num , int  dem){
    cout << num <<"/"<< dem;
    int c= mdc(abs(num), dem);
    num = num/c;
    dem = dem/c;
    cout << " = " << num << "/" << dem << endl;
}

int main(){
    int n; cin >> n;
    while(n--){
        frç f1, f2;
        char aux, op;
        cin >> f1.num >> aux >> f1.dem >> op >> f2.num >> aux >> f2.dem;
        int num, dem;
        switch (op)
        {
        case '+':
            num = f1.num*f2.dem + f1.dem*f2.num;
            dem = f1.dem*f2.dem;
            print_rac(num, dem);
            break;
            
        case '-':
            num = f1.num*f2.dem - f1.dem*f2.num;
            dem = f1.dem*f2.dem;
            print_rac(num, dem);
            break;

        case '*':
            num = f1.num*f2.num;
            dem = f1.dem*f2.dem;
            print_rac(num, dem);
            break;

        case '/':
            num = f1.num*f2.dem;
            dem = f1.dem*f2.num;
            print_rac(num, dem);
            break;
        }
        }

        

    return 0;
    }
