#include<bits/stdc++.h>
using namespace std ;

int main(){
    int n ;
    cin >> n ;
    int arr[n];

    int maxPower = 0 ;

    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    for(int i = 0 ; i < n ; i++){

        
        

        for(int k = -1 ; k < n ;k++){
            int save = -1 ;
            int power = 0 ;
            for(int j = 0 ; j < n ; j++){
                
                if((i+j)%n == k)continue;
                if(arr[(i+j)%n] < save ){
                    break;
                }else{
                    power += arr[(i+j)%n];
                    save = arr[(i+j)%n];
                }

            }
            maxPower = max(maxPower,power);

        }


    }

    cout << maxPower ;

}