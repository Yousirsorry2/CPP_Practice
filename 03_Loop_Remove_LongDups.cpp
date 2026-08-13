#include <iostream>
#include <string>
using namespace std ;
int main(){
    string txt , str = "" ;
    cin>> txt ;
    int k , count = 1   ;
    cin >> k ;
    for (int i = 0 ; i < txt.length() ; i++){

        if (txt[i] == txt[i+1] && i != txt.length()-1) {
            count++ ;
        }else{
            if (count < k){

                for (int j = 0 ; j < count ; j++){
                    str += txt[i] ;
                }
            }
            count = 1 ;
        }
    }
    cout << str << endl ;
}
