#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cin >> n;
    vector<int> num; 
    for(int i = 0 ; i < n ;i++){
        int a ;
        cin >> a;
        num.push_back(a);
    }
    sort(num.begin(),num.end(),[](auto a,auto b){
        return a < b;
        });
    if(num.front() <= 0){
        cout << "NO";
        return 0 ;
    }
    int i = 1 ;
    bool a = true ;
    for(int j = 0 ; j < n;j++){
        if(num[j] != i ){
            
            a = false ;
            break;
        }
        i++;
    }
    if(a){
        cout <<"YES";
    }else{
        cout <<"NO";
    }
}