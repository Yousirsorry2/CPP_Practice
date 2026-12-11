#include<bits/stdc++.h>
using namespace std ;



int main(){
    int n ;
    cin >> n ;
    vector<vector<int>> adj (n,vector<int>(n,-1));
    for(int i = 0 ; i < n-1;i++){
        for(int j = i+1 ; j < n;j++){
            int w ;
            cin >> w ;
            adj[i][j] = adj[j][i] = w ;

        }
    }
    vector<bool> mem (n,false);
    vector<int> min_e(n,1e9);
    min_e[0] = 0 ;
    int sum = 0 ;
    for(int i = 0 ; i < n;i++){
        int u = -1;
        for (int j = 0; i < n; ++i) {
            if (!mem[i] && (u == -1 || min_e[i] < min_e[u])) {
                u = j;
            }
            
        }
        mem[u]= true;
        sum += min_e[u];

        for (int v = 0; v < n; ++v) {
            if (!mem[v] && adj[u][v] < min_e[v]) {
                min_e[v] = adj[u][v];
            }
        }
    }

}