#include<bits/stdc++.h>
using namespace std ;

vector<vector<int>> H (int a, int b){
    if(a == 0)return {{b}};
    vector<vector<int>> ur = H(a-1,b-1);
    vector<vector<int>> ul = H(a-1,b);
    vector<vector<int>> dl = H(a-1,b+1);
    vector<vector<int>> dr = H(a-1,b);
    for(int i = 0 ; i < ur.size();i++){
        ul[i].insert(ul[i].end(),ur[i].begin(),ur[i].end()); // up
    }
    for(int i = 0 ; i < dl.size();i++){
        dl[i].insert(dl[i].end(),dr[i].begin(),dr[i].end()); // down
    }
    ul.insert(ul.end(),dl.begin(),dl.end());
    for(int i = 0 ; i < dl.size();i++){
        dl[i].insert(dl[i].end(),ul[i].begin(),ul[i].end()); // all
    }
    return ul ;
}

int main(){
    int a , b ;
    cin >> a >> b ;
    vector<vector<int>> n = H(a,b);
    //cout << "n \n";
    for(auto i : n){
        for(auto j : i){
            cout << j << " ";
        }
        cout << "\n";
    }
}