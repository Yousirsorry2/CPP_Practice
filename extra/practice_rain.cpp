#include <bits/stdc++.h>
using namespace std ;

int main(){
    int n ;
    cin >> n ;
    int arr[n];
    for(int i = 0 ; i< n;i++){
        cin >> arr[i];
    }

    int r = n-1; 
    int l = 0 ;
    int maxr = 0 ;
    int maxl = 0 ;
    int water = 0;;
    while(l!=r){
        if(arr[l] < arr[r]){
            maxl = max(maxl,arr[l]);
            water += (maxl - arr[l]);
            l++;
        }else{
            maxr = max(maxr,arr[r]);
            water += (maxr - arr[r]);
            r-- ;
        
        }
    }
    cout << water;
}