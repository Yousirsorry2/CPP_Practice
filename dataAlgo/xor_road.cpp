#include<bits/stdc++.h>
using namespace std ;
// x xor y = x ^ y ;
int main(){
    int n ;
    cin >> n ;
    vector<vector<int>> adj(n,vector<int>(n,-1));
    vector<int> name(n) ;
    for(int i = 0 ; i < n ;i++){
        int a ;
        cin >> a ;
        name[i] = a ;
    }
    for(int i = 0 ; i < n ;i++ ){
        for(int j = i+1 ; j < n;j++){
            adj[i][j] = adj[j][i] = name[i] ^ name[j];
        }
    }
    vector<bool> mem(n,false);
    vector<int> max_e(n,-1e9);
    max_e[0] = 0 ;
    long long sum = 0 ;
    for(int i = 0 ; i < n ;i++){
        int u = -1; 
        for(int j = 0 ; j < n;j++){
            if(!mem[j] && (u == -1 || max_e[j] > max_e[u])){
                u = j ;
            }
        }
        mem[u] = true ;
        sum += max_e[u];
        for(int v = 0 ; v < n ;v++){
            if(mem[v])continue;
            max_e[v] = max(max_e[v],adj[u][v]);
        }
    }
    cout << sum ;

}