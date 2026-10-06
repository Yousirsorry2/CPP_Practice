#include <bits/stdc++.h>
using namespace std ;

int main(){
    set<string> w ;
    set<string> l ;
    string s ;
    while(cin >> s){

        string L ;
        cin >> L ;
        w.insert(s);
        l.insert(L);

    }

    for (auto c : l){
        if(w.find(c) != w.end()){
            w.erase(w.find(c));
        }
    }
    if(w.empty()){
        cout << "None";
    }else{
        for(auto c : w){
            cout << c <<" ";
        }
    }
}