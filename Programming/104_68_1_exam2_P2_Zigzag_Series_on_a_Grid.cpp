#include <bits/stdc++.h>
using namespace std ;

int main(){
    int a = 0, b = 0;
    int n ;
    cin >> n ;
    vector<vector<int>> all(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> all[i][j];
        }
    }
    int command ;
    cin >> command ;
    int ar = 0, ac = 0 ;
    int br = 0 , bc = 0 ;
    int tub = 0 ;

    for(int k = 0 ; k < n*n ; k++){
        
        //cout << all[ar][ac] << " ";

        if(k % 2 == 0){
            a -= all[ar][ac];
        }else{
            a += all[ar][ac];
        }

        int bv = all[br][bc];

        if(ar == br && ac == bc){
            tub++;
        }else{
            if(bv%2 == 0){
                b+=bv;
            }else{
                b-=bv;
            }
        }

        if(ar % 2 == 0){
            if(ac < n-1){
                ac++;
            }else{
                ar++;
            }
        }else{
            if(ac == 0){
                ar++;
            }else{
                ac--;
            }
        }
        
        if( bv % 2 == 0){
            bc = ((bc + bv + 1) % n + n)%n;
        }else{
            bc = ((bc - bv - 1) % n + n)%n;
        }
        br = ((br + bv)%n + n)%n;
        //if(ac == 0 && ar %2 == 1 && ar == n-1)break;
        //if(ac == n-1 && ar%2 == 0 && ar == n-1 )break;
    }
    if(command == 1){
        if( a > b){
            cout << "A";
        }else if( b > a){
            cout << "B";
        }else{
            cout << "EQUAL";
        }
        cout<<" " << a << " "<< b;
    }else{
        cout << tub <<endl;
    }
    
    

}