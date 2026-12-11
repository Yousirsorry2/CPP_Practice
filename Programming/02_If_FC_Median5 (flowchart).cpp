#include <iostream>
#include <algorithm>
using namespace std ;
int main(){
    int a,b,c,d,e ;
    cin>>a>>b>>c>>e>>d;
    if (a>b){
        swap(a,b);
    }
    if (c > d){
        swap(c,d);
    }
    if (a > c){
        c = a ;
        swap(b,d);
    }
    a = e ;
    if ( a > b){
        swap(a,b);
    }
    if (c>a){
        swap(b,d);
        a = c;
    }
    if (a>d){
        cout<<d;
    }else{
        cout<<a;
    }














    return 0;
}