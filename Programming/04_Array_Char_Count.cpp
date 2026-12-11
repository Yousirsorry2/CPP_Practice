#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <cctype>
#include <algorithm>
using namespace std ;
int main(){
    map<char,int> mm ;
    string s ;
    getline(cin , s);
    for (int i = 'a'; i <= 'z'; i++){
        mm[i]= 0 ;
    }
    for (char c : s) {
        
        c = tolower(c);
        
        mm[c]++; // Automatically creates key with value 0 if missing, then increments to 1
    }

    for(auto i : mm){
        if ( i.first >= 'a'&& i.first <= 'z' && i.second > 0){
            cout << i.first << " -> "<< i.second <<endl ;
        }
    }

}