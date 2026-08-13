#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    double a , b ,c ;
    cin >> a>>b>>c;
    double x1,x2;
    double b2 = b*b ;
    double ac = 4.0 *a *c ;
    double lang = 2.0 * a ;
    x1 = ((-b) - sqrt(abs(b2 - ac))) / lang ;
    x2 = ((-b) + sqrt(abs(b2 - ac))) / lang;
    
    x1 = round(x1 * 1e3) / 1e3;
    x2 = round(x2 * 1e3) / 1e3;
    cout << x1 <<" "<< x2;
}