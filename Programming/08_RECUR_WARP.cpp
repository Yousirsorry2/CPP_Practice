#include <bits/stdc++.h>
using namespace std ;

bool Warp(int start , int target,vector<pair<int,int>> portal){
    bool yes = false ;
    if(start == target){
        return true ;
    }

    vector<pair<int,int>> w ;
    for(auto [c,v] : portal){
        if(c == start){
            w.push_back({c,v});
        }
        if(c > start){
            break;
        }
    }
    if(w.empty()){
        return false ;
    }


    for(auto [c,v] : w){
        yes = Warp(v,target,portal) || yes;
    }
    return yes ;
}

int main(){
    int n ,start ,end ;
    cin >> n >> start >> end ;
    vector<pair<int,int>> portal;
    for(int i = 0 ; i < n ;i++){
        int x,y ;
        cin >> x >> y ;
        portal.push_back({x,y});
    }
    sort(portal.begin(),portal.end(),[](pair<int,int> a , pair<int,int> b){
        return a.first < b.first ;
    });
    if(Warp(start,end,portal)){
        cout << "yes" ;
    }else{
        cout << "no";
    }
}