#include <iostream>
using namespace std;
int main(){
    int n ;
    cin>> n ;
    int arr[n];
    int l = 0 ; 
    int lmax = 0 ;
    int r = n-1 ;
    int rmax = 0 ;
    for(int i = 0; i < n; i++){
        cin>> arr[i];
    }
    int count = 0;
    
    while( l < r) {
        if (arr[l] < arr[r]){
            lmax = max(lmax, arr[l]) ;
            count += lmax - arr[l] ;
            l++ ;
        }else {
            rmax = max(rmax, arr[r]) ;
            count += rmax - arr[r] ;
            r-- ;
        }
    }

    cout << count << endl ;
}