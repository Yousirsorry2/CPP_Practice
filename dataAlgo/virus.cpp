#include<bits/stdc++.h>
using namespace std ;

bool IsVirus(){

}

int main(){
    int n , k ;
    cin >> n >> k ;
    virus(k);
    for(int i = 0 ; i < k ;i++){
        vector<long long> a ;
        for(int j = 0 ; j < n ;j++){
            long long b ;
            cin >> b;
            a.push_back(b);
        }
        if(VIRUS.find(a) == VIRUS.end()){
            cout<< "no\n";
        }else{
            cout << "yes\n";
        }
    }
}