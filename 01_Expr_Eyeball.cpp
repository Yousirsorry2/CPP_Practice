#include <iostream>
#include <cmath>

using namespace std;

int main(){
    //center
    int xe , ye ;
    int xm,ym ;
    int re , rp ;
    double xp , yp ;
    cin>> xe >>ye >> re >> rp >> xm >> ym;
    double A = abs(xe - xm);
    double B = abs(ye - ym);
    double C = sqrt(pow(A, 2) + pow(B,2));
    double c = abs(re - rp) ;
    int b =  round((c/C ) * B);
    int a =  round((c/C) * A);
    if (xe > xm){
        xp = xe - a ;
    }else{
        xp = xe + a ;
    }

    if (ye > ym){
        yp = ye - b;
    }else{
        yp = ye + b;
    }
    
    cout << xp <<" " << yp ;
}