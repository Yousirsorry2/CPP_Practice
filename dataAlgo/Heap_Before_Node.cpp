#include<bits/stdc++.h>
using namespace std ;

set<int> save ;
void recursive(int index , int& n, int& m){
    if(index >= n || index == m) return ;
    save.insert(index);
    recursive((2*index)+1,n,m);
    recursive((2*index)+2,n,m);
    return ;
}

int main(){
    int n ; 
    cin >> n ;
    int m ;
    cin >> m ;
    recursive(0,n,m);
    cout << save.size()<<endl;
    for(auto v : save){
        cout << v << " " ;
    }
}