#include <bits/stdc++.h>

using namespace std;

//1340

int main(){
    
    int N;
    while(cin >> N){
        stack<int> s;
        queue<int> q;
        priority_queue<int> h;

        bool s_pos = true;
        bool q_pos = true;
        bool h_pos = true;
        int aux, x;
        for(int i=0; i<N; i++){
            cin >> aux >> x;
            if(aux == 1){
                s.push(x);
                q.push(x);
                h.push(x);
            }
            else if(aux == 2){

                if(s_pos) s_pos = (x == s.top());
                if(q_pos) q_pos = (x == q.front());
                if(h_pos) h_pos = (x == h.top());
                s.pop();
                q.pop();
                h.pop();
            }
        }
        
        if(!s_pos && !h_pos && !q_pos) cout << "impossible" << endl;
        else if(s_pos && !h_pos && !q_pos) cout << "stack" << endl; 
        else if(!s_pos && !h_pos && q_pos) cout << "queue" << endl;
        else if(!s_pos && h_pos && !q_pos) cout << "priority queue" << endl;
        else  cout << "not sure" << endl;

    }

    return 0;
}