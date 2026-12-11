#include <iostream>
#include <string>
using namespace std;

int main(){
    string s ;
    getline(cin ,s);
    for (auto c : s){
        if (c == '('){
            cout << '[';
        }else if (c == ')'){
            cout << ']';
        }else if (c == '['){
            cout << '(';
        }else if (c == ']'){
            cout << ')';
        }else{
            cout << c ;
        }
    }
}