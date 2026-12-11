#include<bits/stdc++.h>
using namespace std ;

class Node{
    public:
    int index ;
    int weight = 1 ;

    Node(int d, int w = 1){
        this->index = d ;
        this->weight = w;

    }
};

class Graph{
    private:
    
    vector<list<Node>> adj ;
    
    bool recursive(int current ,int parent, vector<bool> &memory){
        
        memory[current] = true ;
        for( auto n : adj[current]){
            if(!memory[n.index]){
                if(recursive(n.index,current,memory)){
                    return true ;
                }
            }else if(n.index != parent){
                return true ;
                
            }
        }

        return false ; 
    }
    public:

    Graph(int n){
        adj.resize(n);
    }

    void insert(int start ,  int end , int weight = 1 ){
        adj[start].push_back(Node(end,weight));
        adj[end].push_back(Node(start,weight));
        return ;
    }

    

    bool hasCyclde(){
        vector<bool> memory (adj.size() , false);
        
        for(int i = 0 ; i < adj.size();i++){
            if(!memory[i]){
                if(recursive(i,-1,memory)){
                    return true ;
                }
            }
        }
        

        return false ;
    }
    
};

int main(){
    int t ;
    cin >> t ;
    while(t--){
        int n ,e ;
        cin >> n >> e ;
        Graph g(n) ;
        int start_index = -1 ;
        while(e--){
            int start , end  ;
            cin >> start >> end ;
            if(start_index == -1)start_index = start ;
            g.insert(start,end);
        }
        if(start_index == -1){
            cout << "NO\n";
            continue;
        }
        if(g.hasCyclde()){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
}