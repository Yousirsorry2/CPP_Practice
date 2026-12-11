#include <bits/stdc++.h>
using namespace std ;

void Warp(int start , int end , vector<int> save , set<vector<int>> &YES ,map<int, vector<int>> mm ){
    save.push_back(start);
    if(start == end ) {
        YES.insert(save);
        return ;
    }
    if(mm[start].empty()){
        return ;
    }
    for(int v : mm[start] ){
        
        Warp(v,end,save,YES,mm);
    }
}

int main(){

    int n , start , end ;
    cin >> n >> start >>  end ;
    map<int, vector<int>> mm ;
    for(int i = 0 ; i< n ;i++){
        int x , y ;
        cin >> x >> y ;
        mm[x].push_back(y);
    }
    set<vector<int>> YES ;
    Warp(start,end,{},YES,mm);
    if(YES.empty()){
        cout << "no" ;
    }else{
        for(auto v1 : YES){
            for(int i = 0 ; i < v1.size();i++){
                cout << v1[i]  ;
                if(i != v1.size()-1){
                    cout  << " -> " ;
                }
            }
            cout << endl ;
        }
    }


}