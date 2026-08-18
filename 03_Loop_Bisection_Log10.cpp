#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std ;

int main(){
    double a ;
    cin >>a ;

    double l = 0 ;
    double r = a ;
    double x = (l + ((r - l)/2.0));
    
    while (abs(a-pow(10,x)) > ((pow(10,-10) * max(a,pow(10,x))))){
        if (pow(10,x) > a){
            r = x ;
        }else{
            l = x;
        }
        x = l + (r - l)/2.0;
    }
    
    cout  << x;
    
}