#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std ;

bool Sara(char a){
    return ((a == 'a') || (a == 'e') || (a == 'i') || (a == 'o') || (a == 'u'));
}

int main(){
    string a ;
    getline(cin , a);
    int num = count(a.begin(),a.end(),' ');
    string first = a.substr(0,a.find(' '));
    int index = 0;
    string last = a;
    int b = 0 ;
    
    while (last.find(' ') != string::npos){
        last.erase(0,last.find(' ')+1);
    }

    string First_start = "" ;
    string First_End = "" ;
    for (int i = 0 ; i < first.size() ; i++){
        if (Sara(first[i])){
            First_start = first.substr(0,i);
            First_End = first.substr(i,first.size());
            break;
        }
    }
    string last_end = "" ;
    string last_start = "" ;
    for (int i = 0 ; i < last.size() ; i++){
        if (Sara(last[i])){
            last_start = last.substr(0,i);
            last_end = last.substr(i,last.size());
            break;
        }
    }
    cout << First_start  << last_end  ;
    cout << a.substr(a.find(' '),a.size() - first.size() - last.size()-1) << " " ;
    cout << last_start  << First_End  ;

}