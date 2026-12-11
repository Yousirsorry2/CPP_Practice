#include<bits/stdc++.h>
using namespace std ;
typedef pair<int,int> pii ;

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    int n , m ,k ;
    cin >> n >> m >> k ;
    int tartget ;
    cin >> tartget ;
    vector<int> start(k) ;
    for(int i = 0 ; i < k ; i++){
        int num ;
        cin >> num ;
        start[i] = num ;
    }

    vector<vector<pii>> adj (n);
    for(int i = 0 ; i < m;i++){
        int s , e , w ;
        cin >> s >> e >> w ;
        adj[s].push_back({e,w});
    }
    int shortest = 1e9 ;
    
    vector<int> mem(n,1e9);
    for (auto s : start) {
        mem[s] = 0; // ให้จุดเริ่มต้นทุกจุดมีระยะทาง 0 พร้อมกัน
    }
    for(int step = 0 ; step < n-1 ;step++){
        bool upd = false ;
        for(int u = 0 ;u < n;u++){
            for(auto [v,w] : adj[u]){
                if(mem[u] != 1e9 && w + mem[u] < mem[v] ){
                    upd = true ;
                    mem[v] = w + mem[u] ;
                }
            }
        }
        if(!upd)break;
    }
    shortest = min(shortest , mem[tartget]);
    
    cout << shortest ;

}