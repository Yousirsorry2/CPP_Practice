#include<bits/stdc++.h>
using namespace std ;
int main(){

    int n ;
    cin >> n ;
    int h[n];
    int save[n], pep[n];
    bool check[n];
    for(int i = 0 ; i < n ;i++){
        cin >> h[i];
        save[i] = -1 ;
    }
    if(n == 1){
        cout << 1 << endl;
        cout << h[0];
        return 0 ;
    }
    int d = 0 ;
    for(int j = 1 ; j < n ; j++){

        for(int i = 0 ; i < n;i++){
            check[i] = true ;
        }

        bool loop = false ;
        int index = 0 ;
        //cout << j <<endl; 
        for(auto& item : pep){
            item = -1 ;
        }
        for(int i = 0 ; i<n+1;i){
            if(check[i] == false){
                
                break;
            }else{
                check[i] = false ;
            }
            pep[index] = h[i];
            //cout <<i << ":"<< h[i] << " " ;
            index++;
            i+= j;
            while(i>= n){
                i -= n  ;
            }
        }
        //cout << endl;
        for(bool item : check){
            if(item){
                loop = true ;
                break;
            }
        }
        if(!loop){
            bool copy = false;
            for(int i = 0 ; i < n ; i++){
                
                if(pep[i] == save[i])continue;
                
                if(pep[i] > save[i]){
                    copy = true ;
                    break;
                }
                if(pep[i] < save[i]){
                    copy = false;
                    break;
                }
            }

            if (copy){
                // cout << "save";
                // for(auto i : save){
                //     cout << i << " ";
                // }
                // cout <<j << endl;
                // for(auto i : pep){
                //     cout << i << " " ;
                // }
                // cout << endl;
                d = j ;
                for (int i = 0 ; i < n ;i++){
                    save[i] = pep[i];
                }
            }
        }
    }

    cout << d <<endl;
    for(auto i : save){
        cout << i << " ";
    }
    return 0 ;
}