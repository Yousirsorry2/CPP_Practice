#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    string a ;
    cin >> a;
    string s ;
    getline(cin >> ws,s);
    int pos = 0 , num = 0 ;
    while((pos = s.find(a,pos))!= string::npos){
        pos += s.find(a);
        num++;
    }
    cout << num ;
}