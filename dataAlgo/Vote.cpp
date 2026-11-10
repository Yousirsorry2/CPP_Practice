#include <bits/stdc++.h>
using namespace std ;
class Player{
    public:
    string name ;
    int vote ;

    bool operator<(const Player& other)const{
        return vote < other.vote ;
    }

};



int main(){
    int n , k ;
    cin >> n >> k ;
    map<string,int> ww ;
    for(int i = 0 ; i < n ;i++){
        string name ;
        cin>>name ;
        ww[name] += 1 ;
    }
    
    priority_queue<Player> pq ;
    for(auto [c,v] : ww ){
        pq.push({c,v});
    }
    Player les ;
    while (k > 0 && !pq.empty()){
        les = pq.top();
        k--;
        pq.pop();
    }
    cout << les.vote;

}