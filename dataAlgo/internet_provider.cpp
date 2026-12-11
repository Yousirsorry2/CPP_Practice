#include<bits/stdc++.h>
using namespace std ;
typedef pair<int,int> pii ;

class Edge{
    public:
    int start ;
    int end ;
    int w ;

    bool operator>(const Edge& other) const {
        return w > other.w;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m,cost_per_unit,k;
    cin >> n >> m >> cost_per_unit >> k ;
    vector<vector<pii>> adj(n+1) ;
    for(int i = 0 ; i < m ;i++){
        int s,e,w;
        cin >> s >> e >> w ;
        adj[s].push_back({e,w});
        adj[e].push_back({s,w});
    }
    
    vector<bool> mem(n+1,false);
    priority_queue<Edge, vector<Edge>, greater<Edge>> pq;
    vector<Edge> save ;
    pq.push({-1,1,0});
    while(!pq.empty()){
        auto [u,v,w] = pq.top();
        pq.pop();
        if(mem[v])continue;
        mem[v] = true ;
        if(u != -1){
            Edge a ;
            a.start = u;
            a.end = v ;
            a.w = w ;
            save.push_back(a);
        }
        for(auto item : adj[v]){
            if(mem[item.first] )continue;
            pq.push({v,item.first,item.second});
        }
    }
    vector<bool> portal (n+1,false);
    sort(save.begin(),save.end(),[](Edge a ,Edge b){
            return a.w > b.w ;
        });
    int edges_to_remove = max(0, k - 1);
    long long sum = 0;
    // เริ่มบวกตั้งแต่เส้นที่ edges_to_remove เป็นต้นไป (ข้ามเส้นที่แพงที่สุดทิ้ง)
    for (int i = edges_to_remove; i < (int)save.size(); i++) {
        sum += save[i].w;
    }
    cout << sum*cost_per_unit ;

    
}



