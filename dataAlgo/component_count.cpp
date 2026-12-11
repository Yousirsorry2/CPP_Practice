#include <bits/stdc++.h>
using namespace std ;

class Graph{
    private:
    vector<list<int>> adj ;
    set<int> team ;
    void recur(int index , int team , vector<int> &mem){
        mem[index] = team ;
        for(auto i : adj[index]){
            if(mem[i] == -1){
                recur(i,team,mem);
            }
        }
        return ;
    }

    public:
    Graph(int n){
        adj.resize(n);
    }

    void insert(int start , int end){
        adj[start].push_back(end);
        adj[end].push_back(start);
    }

    int CC(){
        vector<int> mem(adj.size(),-1);
        for(int i = 0 ; i < adj.size();i++){
            if(mem[i] == -1){
                team.insert(i);
                recur( i , i , mem);
            }
        }
        
        return team.size();;
    }
};

int main(){
    int n ,e ;
    cin >> n >> e ;
    Graph g(n);
    while(e--){
        int start , end;
        cin >> start >> end ;
        g.insert(start-1,end-1);
    }
    cout << g.CC();
}