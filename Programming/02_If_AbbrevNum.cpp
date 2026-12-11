#include <iostream>
#include <cmath>

using namespace std ;

int main(){
    double  x ;
    bool dot = false ;
    char a = ' ';
    cin >> x ;
    if (x > 1e9){
        x/=1e8;
        dot = true;
        a = 'B';
    }else if (x > 1e6){
        x/= 1e5;
        dot = true;
        a = 'M';
    }else if (x > 1e3){
        x/= 1e2;
        a = 'K';
        dot = true;
    }
        x = round(x);
    if (x < 100 && dot){
        x /= 10;
    }else{
        if (dot){
            x /= 10;
        }
        x = round(x);
    }
    cout << x  << a;
    

}