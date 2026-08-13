#include <iostream>
#include <string>

using namespace std ;

int main (){
    string number ;
    cin >> number ;
    string start = number.substr(0,2);
    if (number.length() == 10 && (start == "06" || start == "08" || start == "09")){
        cout << "Mobile number";
        
    }else{
        cout << "Not a mobile number";
    }
}