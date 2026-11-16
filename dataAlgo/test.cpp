#include<bits/stdc++.h>
using namespace std ;

int main(){

    auto aa = [](auto a,auto b){
    return a < b;
    };

    auto f = [](auto&& self , int n){
        if(n<= 1)return 1 ;
        return n + self(self,n-1);
    };

    int n;
    
    cin >> n ;

    cout << f(f,n);

}

