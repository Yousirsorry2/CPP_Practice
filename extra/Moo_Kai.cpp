#include <iostream>
#include <cmath>

using namespace std ; 

int main(){
    int ka = 0 ;
    int hua = 0;
    int moo , kai = 0 ;
    cin >> ka >> hua ;
    moo = hua ; 
    while ((4*moo)+(2*kai) > ka ){
        moo--;
        kai++;
    }
    cout << kai <<" "<< moo ;
    
}