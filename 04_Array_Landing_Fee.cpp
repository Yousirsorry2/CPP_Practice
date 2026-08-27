#include <iostream>
#include <string>
#include <map>
using namespace std ;
int main(){
    int n ;
    cin >> n;
    map<string, int> mm;
    for (int i = 0; i < n; i++) {
        string key;
        int value;
        cin >> key >> value;
        mm[key] = value; 
    }
    string s;
    string save = "";
    int pay = 0;
    bool start = true;

    while (cin >> s)
    {
        if (start){
            for ( auto [key,value] : mm){
            if (s.find(key) != string::npos){
                save = key ;
                }
            }
            start = false ;
            continue;
        }


        for ( auto [key,value] : mm){
            if (s.find(key) != string::npos && key != save  && s[s.find(key) -1] == '-'){
                
                save = key ;
                pay += value ;
            }
        }
    }
    
    cout << pay ;

}