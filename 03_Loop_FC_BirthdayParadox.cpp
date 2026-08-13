#include <iostream>
using namespace std ;

int main(){
    float t = 1, k = 1;
    float p ;
    cin >> p ;
    do{
        t = (t*(365 - ( k-1 ) )) / 365 ;
        k++;
    }while ((1 - t) < p );
    cout << k-1;
    
    
}