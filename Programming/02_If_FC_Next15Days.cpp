#include <iostream>
using namespace std ;

int main(){
    int d,m,y;
    cin>>d>>m>>y;
    int cs = y - 543;
    
    int n = 31 ;

    if ( m <= 7 ){
        if ( m %2 != 0){
            n = 31;
        }else if (m == 2){
            if (cs%4 == 0 && (cs%100 != 0 || cs%400 == 0)){
                n = 29;
            }else{
                n = 28;
            }
        }else{
            n = 30;
        }
    }else{
        if (m%2 == 0){
            n = 31 ;
        }else{
            n = 30;
        }
    }
    d+=15;
    if (d>n){
        d-=n;
        m++;
    }
    if (m > 12){
        m-=12;
        y++;
    }
    cout<<d<<"/"<<m<<"/"<<y;
}
