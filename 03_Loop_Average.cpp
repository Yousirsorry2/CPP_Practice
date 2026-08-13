#include <iostream>
#include <cmath>
#include <string>
using namespace std ;

int main(){
    double sum = -1.0 ;
    int num = 0 ;
    double in = 0;
    while ( true ){
        
        cin >> in ;
        if ( in == -1){
            break;
        }
        sum += in;
        num ++ ;
    }
    double avg  = round(((sum+1.0) / num)*100.0)/100.0;
    if (sum == -1){
        cout << "No Data";
    }else{
        cout << avg ;
    }
}