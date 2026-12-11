#include<bits/stdc++.h>
using namespace std ;
int main(){
    double a,b,c ;
    
    //cout << sin(90*( M_PI / 180));
    int n ;
    cin >> a>>b>>c>>n;
    while(!(a > b)){
        if (b > c){
            a = exp(b/a) + (a/b) ;
            b = b + (c/b) ;
        }else{
            if(a > c){
                b = b * sin(b);
                c = c - log(a);
            }else{
                c = c - (b/a);
                a = 1.0/cos(b) + (a/b);
            }
        }
    }
    a = abs(a);
    if(a < 1){
        a = 1.0/a;
    }
    double l = 0.0 , r = a ;
    double x = (l+r)/2.0 ;
    do {
        x = (l + r) / 2.0;
        if (powl(x, n) < a) {
            l = x;
        } else {
            r = x;
        }
    } while ((r - l) >= 1e-5);
    
    cout << fixed << setprecision(5) << "a: " << a << endl ;
    cout << fixed << setprecision(5) << "b: " << b << endl ;
    cout << fixed << setprecision(5) << "c: " << c << endl ;
    cout << fixed << setprecision(5) << "x: " << x << endl ;
    

}