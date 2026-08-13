#include <iostream>
#include <cmath>
using namespace std ;

double Fac(int num){
    double sum  = 1.0 ;
    while ( num > 0 ){
        sum *= num;
        num--;
    }
    return sum ;
}

int main(){
    double pi = M_PI ;
    double b = Fac(10)/pow(8,8);
    double c = pow(log(9.7),(7/sqrt(71)) - sin(pi * 40 / 180));
    double devine = pow(1.2,pow(2.3, 1.0/3.0));
    cout<< ( pi - b + c )/ devine ; 
}
