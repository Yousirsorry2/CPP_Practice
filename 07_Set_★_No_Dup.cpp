#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ;
    set<int> a ;
    int i = 1 ; 
    bool uiq = true ;
    while(cin >> n){
        if(a.find(n)==a.end() && uiq){
            i++;
            a.insert(n);
        }else{
            uiq = false ;
        }
    }

    if(uiq){
        cout << "-1";
    }else{
        cout << i ;
    }
}