#include <iostream>
#include <string>

using namespace std ;

int main(){
    string s ;
    while(getline(cin>>ws,s)){
        string secret = "";
        bool collect = false ;
        if(s.length() < 0) continue;
        char piset = s[s.length()-1];
        if(s.length() < 2) continue;
        for( int i = 0 ; i < s.length()-2 ; i++){
            if(s[i] == piset){
                collect = !collect ;
                continue;
            }
            if(collect){
                secret += s[i];
            }
        }
        cout << secret << endl;
    }
}