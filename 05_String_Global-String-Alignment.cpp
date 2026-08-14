#include <iostream>
#include <string>
#include <cmath>
#include <utility>

using namespace std ;
int main(){
    string a , b ;
    cin >> a >> b ;
    string copya = a;
    string copyb = b ;
    pair<string,int>  p = {"",0} ;
    bool A = true ;
    for(int i = 0; i <= b.size();i++){
        int count = 0 ;
        for(int j = 0 ; j < min(copya.size(),b.size());j++){
            if(copya[j] == b[j]){
                count++;
            }
        }
        
        if (p.second < count){
            p.first = copya ;
            p.second = count ;
        }
        copya.insert(copya.begin(),'-');
    }

    for(int i = 0; i <= a.size();i++){
        int count = 0 ;
        for(int j = 0 ; j < min(copyb.size(),a.size());j++){
            if(copyb[j] == a[j]){
                count++;
            }
        }
        
        if (p.second < count){
            p.first = copyb ;
            p.second = count ;
            A = false ;
        }
        copyb.insert(copyb.begin(),'-');
    }
    if (A){
        if (p.first == ""){
            cout << a<<endl;
        }else{
            cout << p.first<<endl ;
        }
        cout<<b << endl;
    }else{
        cout<<a << endl;
        cout << p.first <<endl;
        
        
    }
    
    cout << p.second ;
}