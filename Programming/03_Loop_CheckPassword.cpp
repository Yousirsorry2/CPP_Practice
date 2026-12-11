#include <iostream>
#include <string>

using namespace std ;

int main(){
    string a ;
    while (getline(cin, a)){
        bool Yai = false ;
        bool Lek = false ;
        bool Piset = false ;
        bool Num = false ;

        for ( char i : a){
            if ( i >= 'A' && i <= 'Z'){
                Yai = true ;

            }else if ( i >= 'a' && i <= 'z'){
                Lek = true ;

            }else if ( i >= '0' && i <= '9'){
                Num = true ;

            }else{
                Piset = true ;
            }
        }

        if ( a.length() >= 12 && Yai && Lek && Num && Piset){

            cout<<">> strong"<<endl;
        }else if (a.length() >= 8 && Yai && Lek && Num){
            cout<<">> weak"<<endl;
        }else{
            cout<<">> invalid"<<endl;
        }
    }
    
}