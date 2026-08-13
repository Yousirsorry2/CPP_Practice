#include <iostream>
#include<cmath>
#include <string>
using namespace std ;
int main(){
    string s ;
    cin>>s;
    int Y = stoi(s);
    Y -= 543 ;
    Y %= 100 ; 
    int day = Y + floor(Y/4) + 11;
    cout<< day %7;
    
}