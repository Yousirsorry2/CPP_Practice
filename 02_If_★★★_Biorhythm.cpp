#include <iostream>
#include <cmath>

using namespace std;

int Mount(int mount , bool Leaf , int target){

    int day = 0;
    while (mount < target)
    {
        if (mount <=  7){
            if (mount == 2){
                day += Leaf ? 29 : 28 ;
            }else{
                day += (mount%2 == 0) ? 30 : 31 ;
            }
        }else{
            day += (mount%2 == 0) ? 31 : 30 ;
        }
        mount++;
    }
    return day ;
    
}



int main(){
    int d1,m1,y1,d2,m2,y2 ;
    cin>>d1>>m1>>y1>>d2>>m2>>y2;
    double pi = M_PI;
    int days = 0 ;
    int cs = y1 - 543 ; 
    int cs2 = y2 -543 ; 


    // black
    if (y2-y1 > 1 ){
        days += (365 * (y2-y1-1));
    }

    // red

    if (cs%4 == 0 && (cs%100 != 0 || cs%400 == 0)){
        days += Mount(m1 + 1 , true ,13);
    }else{
        days += Mount(m1 + 1 , false,13);
    }

    if (m1 <= 7 ){
        if (m1%2 != 0){
            days += 31-d1 ;
        }else if (m1 == 2){
            if (cs%4 == 0 && (cs%100 != 0 || cs%400 == 0)){
                days += 29 - d1 ;
            }else{
                days += 28 - d1 ;
            }
        }
        else{
            days += 30-d1 ;
        }
    }else{
        if (m1%2 == 1){
            days += 30-d1 ;
        }else{
            days += 31-d1 ;
        }
    }


    // blue

    if (cs2%4 == 0 && (cs2%100 != 0 || cs2%400 == 0)){
        days += Mount(1 , true , m2 );
    }else{
        days += Mount(1 , false , m2 );
    }
    days += d2 ;
    
    double a,b,c ;
    a = round((sin((2*pi*days)/23)*100.0))/100.0;
    b = round((sin((2*pi*days)/28)*100.0))/100.0;
    c = round((sin((2*pi*days)/33)*100.0))/100.0;
    cout<<days<<" "<<a <<" "<<b<<" "<<c;

}