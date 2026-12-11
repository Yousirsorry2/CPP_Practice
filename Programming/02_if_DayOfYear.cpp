#include <iostream>
using namespace std ;

int Mount(int m , bool leaf){
    int sum = 0;
    while (m > 0){
        if (m > 7){
            if (m % 2 == 0){
                sum += 31;
            }else{
                sum += 30;
            }
        }else{
            if ( m == 2 ){
                if (leaf){
                    sum += 29;
                }else{
                    sum += 28;
                }
            }else if( m%2 == 0){
                sum += 30 ;
            }else{
                sum += 31;
            }
        }
        m--;
    }
    return sum ;
}

int main(){
    int d , m ,y ;
   
    cin >> d >> m >> y; 
    bool leaf = ((y - 543) % 400 == 0) ||
            ((y - 543) % 4 == 0 && (y - 543) % 100 != 0);
    int day = Mount( m-1 , leaf);
    day +=d ;
    cout << day ;
}