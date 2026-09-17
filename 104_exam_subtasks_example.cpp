#include <bits/stdc++.h>

using namespace std ;



int main(){
    string str ;
    cin >> str  ;
    int n = str.size();
    int arr[n-1];
    int read = 0 ;
    cin >> read ;
    
    for(int round = 0 ; round < read ; round++){
        int fixIndex , cycle ;
        cin >> fixIndex >>  cycle ; 
        
        for(int j = 0 ; j < cycle ; j++){
            string a = str ;
            for(int i = 0 ; i < n ; i++){
                if(i == fixIndex){
                    continue;
                }
                if(i + 1 >= n){
                    str[i] = (0 == fixIndex )? a[1] : a[0];
                }else{
                    if(i+1 == fixIndex){
                        str[i] = (i + 2 >= n) ? a[0] : a[i+2];
                    }else{
                        str[i] = a[i+1];
                    }
                }
            }
            // for(auto c : str){
            // cout  << c ;
            // }
            // cout << endl;
        }
    }
    for(auto c : str){
        cout  << c ;
    }
}