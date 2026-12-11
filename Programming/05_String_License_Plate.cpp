#include <iostream>
#include <string>

using namespace std ;

int main(){
    string a ;
    cin >> a;
    int x ;
    cin >> x ;
    while (x > 0){
        
        a[6]++;
        if(a[6] > '9'){
            a[6] = '0';
            a[5]++;
        }
        if(a[5] > '9'){
            a[5] = '0';
            a[4]++;
        }
        if(a[4] > '9'){
            a[4] = '0';
            a[2]++;
        }
        if(a[2] > 'Z'){
            a[2] = 'A';
            a[1]++;
        }
        if(a[1] > 'Z'){
            a[1] = 'A';
            a[0]++;
        }
        x--;
    }
    cout << a ;
}
//10 min