#include<bits/stdc++.h>
using namespace std ;
typedef pair<int,int> pii ;

int main(){
    int n ;
    cin>> n;
    vector<vector<int>> adj(n,vector<int> (n,-1));
    for(int i = 0 ; i < n ;i++){
        for(int j = 0 ; j < n;j++){
            int num ;
            cin >> num ;
            if(i == j) num = -1 ;

            adj[i][j] = num ;
        }
    }
    
    vector<int> mem(n,1e9);
    priority_queue<pii,vector<pii>,greater<pii>> q;
    q.push({0,0});
    mem[0]=0;

    while(!q.empty()){
        auto [d,u] = q.top();
        q.pop();
        if(d > mem[u])continue;

        for(int v = 0 ; v < n;v++){
            if(adj[u][v] == -1)continue;
            if(mem[u] + adj[u][v] < mem[v]){
                mem[v] = mem[u] + adj[u][v] ;
                q.push({mem[v] , v});
            }
        }
    }

    int furthest = 0;
    for (int d : mem) {
        if (d == 1e9) {
            cout << -1 << "\n";
            return 0;
        }
        furthest = max(furthest, d);
    }

    cout << furthest << "\n";
    return 0;

}