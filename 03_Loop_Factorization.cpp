#include <iostream>
#include <string>
using namespace std ;

int main(){
    int k = 2;
    int num ;
    string save ;
    cin >> num ;
    
    while (num > 1){
        while(num %k == 0){
            save.append(to_string(k)+"*");
            
            num /=k ;

        }
        k++;
    }
    for (int i = 0 ; i < save.size()-1 ; i++){
        cout << save[i] ;
    }
}