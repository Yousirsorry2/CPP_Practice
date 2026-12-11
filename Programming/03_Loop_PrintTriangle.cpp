#include <iostream>
#include <algorithm>
#include <vector>
using namespace std ;

int main(){
    int h ;
    cin >> h ;
    int w ;
    w = 2*h - 1 ;
    int mid = w/2 ;
    for (int i = 0 ; i < h ; i++){
        for (int j = 0 ; j < w ; j++){
            if (j == mid - i || j == mid + i || i == h-1){
                cout << "*" ;
            }else if(j>mid - i && j < mid + i){
                cout << "." ;

            }
            else{
                if ( j < mid+i){
                    cout << "." ;
                }
                
            }
        }
        cout << endl ;
    }
}