#include <bits/stdc++.h>



using namespace std;


// SET

int main(){

    // DECLARANDO SET

    set<int> s;
    set<string> s2;
    set<double> s3;


    // INSERINDO EM UM SET


    s.insert(2);
    s.insert(4);
    s.insert(9);

    // REMOVENDO DO SET

    s.erase(4);
    s.erase(9);


    // VERIFICANDO EM UM SET

    bool b = s.count(2); // True se 2 pertence a s, false caso contrario


    //OUTRAS FUNÇOES

    s.size();
    s.empty();
    s.clear();
    


    //COMPLEXIDADE

//                     SET      UNORDERED_SET
    s.insert(4);//     O(logN)   O(1) 
    s.erase(4);//      O(logN)   O(1) 
    s.count(4);//      O(logN)   O(1)


}