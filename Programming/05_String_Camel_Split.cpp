#include <iostream>
#include <string>
#include <cctype>

using namespace std ;

bool IsNum(char a){

    return (a >= '0' && a <= '9' );

}

int main(){
    string s ;
    cin >>s ;
    string save = "" ;
    for (int i = 0 ; i < s.size();i++){
        if (IsNum(s[i]) ){
            if(i != 0  && save != "Num")cout << ", ";
            cout << s[i] ;
            save = "Num";

        }else if( isupper(s[i])){
            if(i != 0)cout << ", ";
            cout<<s[i];
            save = "upper";
        }else{
            if(i != 0 && (save == "Num" ))cout << ", ";
            cout<<s[i];
            save = "lower";
        }
    }
}