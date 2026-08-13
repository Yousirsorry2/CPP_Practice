#include <iostream>
#include <algorithm>
using  namespace std ;

int main(){
    int a,b,c,d;
    cin >>a>>b>>c>>d;
    if (a>b){
        swap(a,b);

        if (d>=a){

            if(c > d){
                c = c-a ;
            }

        }else{
            c = c+a ;
        }
        b = a+c+d;
    }else{
        if (c>a>=b){
            d = d+a ;
        }
        if (d > c ){
            b = b+2;
        }else{
            b = b*2;
        }
    }
    cout<<a<<" "<<b<<" "<<c<<" "<<d;
}
