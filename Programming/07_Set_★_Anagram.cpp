#include <bits/stdc++.h>
using namespace std ;
int main(){
    multiset<int> m1 ;
    multiset<int> m2 ;
    string s ;

    getline(cin ,s);
    for(auto c : s){
        if(c == ' ')continue;
        m1.insert(tolower(c)) ;
    }

    getline(cin ,s);
    for(auto c : s){
        if(c == ' ')continue;
        m2.insert(tolower(c)) ;
    }
    bool same = true ;
    
    if(m1 != m2){
        cout << "NO";
    }else{
        cout << "YES";
    }

    // for(auto [key,value] : m1){
    //     if (m2[key] != value){
    //         same = false ;
    //         break;
    //     }
    // }
}