#include<bits/stdc++.h>
using namespace std ;

int main(){
    
    unordered_map<string,vector<string>> mm;
    vector<string> order ;
    string name , type ;
    while(cin >> name){
        cin >> type ;
        if(find(order.begin(),order.end(),type) == order.end()){
            order.push_back(type);
        }
        mm[type].push_back(name);
    }
    for(auto k : order){

        cout << k <<":";
        for(auto n : mm[k]){
            cout <<" "<< n ;
        }
        cout <<  endl;
    }
}