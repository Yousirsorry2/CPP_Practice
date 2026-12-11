#include<bits/stdc++.h>
using namespace std ;

vector<vector<int>> memory ;
map<int,set<int>> portal ;

void Warp(int start , int end , vector<int>& save){
    if(start == end){
        memory.push_back(save);
        return ;
    }
    for(auto v : portal[start]){
        save.push_back(v);
        Warp(v,end,save);
        save.pop_back();
    }
    return ; 
}


int main(){
    
    int n ;
    int a,b;
    cin >> n >> a >> b ;
    for(int i = 0 ; i < n ;i++){
        int start , end ;
        cin >> start >> end ;
        portal[start].insert(end);
    }
    vector<int> Path ;
    Path.push_back(a);
    Warp(a,b,Path);

    if(memory.empty()){
        cout << "no";
    }else{
        for(auto a : memory){
            for(int i = 0 ; i < a.size();i++){
                int v = a[i];

                cout << v ;
                if(i != a.size()-1)cout << " -> ";
            }
            cout << endl ;
        }
    }

}