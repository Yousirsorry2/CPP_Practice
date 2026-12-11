#include<bits/stdc++.h>
using namespace std ;
typedef pair<int,int> pii ;
int main(){
    std::ios::sync_with_stdio(false); std::cin.tie(0);
    int n ,m, k ;
    cin >> n >> m >> k;
    vector<vector<int>> adj(n+1);
    for(int i = 0 ; i < m;i++){
        int s ,e ;
        cin >> s >> e ;
        adj[s].push_back(e);
        adj[e].push_back(s);
    }
    set<int>temp ;
    vector<bool> mem(n+1,false) ;
    queue<int> q ;
    q.push(1);
    while(!q.empty()){
        
        int now = q.front();
        q.pop();

        if(mem[now])continue;
        mem[now] = true ;
        temp.insert(now);
        if(temp.size() == k){
            temp;
            break;
        }
        for(auto item : adj[now]){
            q.push(item);
        }

    }

    for(auto i : temp){
        cout << i << " " ;
    }
}