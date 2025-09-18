#include <bits/stdc++.h>


using namespace std;


int main(){

    //INTRODUÇAO A ARRAYS(VETORES)

    int vetor[10];
    int vetor2[] = {1,2,3,4,5};
    int vetor3[10] = {1,2,3,4,5,6,7,8,9,10};
    float vetor4[5] = {1.3, 2.4, 5.6, 7.8, 6.9};

    //INDICES

    int array[5];

    array[0] = 1;
    array[1] = 4;
    array[2] = 7;
    array[3] = 8;
    array[4] = 10;

    int A = 40;
    int V[A];

    // array = {1, 4, 7, 8, 10}


    cout << array[0] << endl; // print = 1

    for(int i = 0; i<5; i++){
        cout << " " << array[i] << " "; 
    }
    cout << endl; // print = 1 4 7 8 10



    //INTRODUÇAO A STRING (CADEIA DE CARCTERES  )

    string a = "Ola GEPC";
    string B = "102345";

    cout << a[0] << endl; // print = 'O'
    //VETORES DE STRINGS

    string A[5] = {"Ola" , "GEPC", "Fruta", "computador", "kkkkk"};




    int M2[10][10];
    int M[2][2] = {{2, 3}, {1, 4}};

    M2[2][3] = 5;


    

    double dbl =  4.2131231;
    cout << fixed << setprecision(2) << dbl << endl;
    printf("%.2f\n ", dbl);






















    return 0;
}