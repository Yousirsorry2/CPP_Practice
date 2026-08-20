#include <iostream>
#include <cmath>
using namespace std ;
typedef  long long  ll ;

int main(){
    ll n ;
    cin >> n;
    int d = 2 ;
    if (n < 2){
        cout << "No prime factors for numbers less than 2.";
    }else{
            
        while(n > 1){
            if (d%2 == 0 && d != 2) {
                d++;
                continue;
            };
            if(pow(d,2) <= n){
                if (n%d == 0){
                    n/=d;
                    cout << d << " " ;
                }else{
                    d++;
                }
            }else{
                break;
            }
        }
        cout << n ;
    
    }
}