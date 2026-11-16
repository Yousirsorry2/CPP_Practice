#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k,v ;
    cin >> n >> k >> v ;
    list<int> L ;
    for(int i = 0 ; i < n ; i++){
        int num ;
        cin >> num ;
        L.push_back(num);
    }

    auto it = next(L.begin(),k);
    auto check = L.insert(it,v);

    while(L.size() > 3){
        int colour = *check ;
        int count = 1;
        auto prv = check;
        while(*prev(prv) == colour && prv != L.begin() ){
            prv = prev(prv);
            count++;
        }
        auto nx = check;
        while(*next(nx) == colour && nx != L.end()){
            nx = next(nx);
            count++;
        } 
        nx++;
        //cout << count << " "<<  *check <<endl;
        if(count >= 3){
            check = L.erase(prv,nx);
            if(*check != *prev(check)){
                break;
            }
        }else{
            break;
        }
    }
    
    for(auto x : L)cout << x << " " ;
}