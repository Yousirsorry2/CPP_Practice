#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std ;

int main(){
    
    string txt;
    cin >> txt;
    int count = 1 ;
    for (int i = 0 ; i < txt.length()  ; i++){
        
        if (txt[i] == txt[i+1]){
            count++ ;
        }else{
            cout << txt[i] <<" "<< count <<" " ;
            count = 1 ;
        }
    }
    
}