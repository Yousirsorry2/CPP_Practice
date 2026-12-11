#include <iostream>
#include <string>
#include <algorithm>
using namespace std ;

int main(){
    string a ,b;
    getline(cin,a);
    getline(cin,b);
    int num = 0;
    //a.erase( remove(a.begin(),a.end(),' ') , a.end());
    //b.erase(remove(b.begin(),b.end(),' '),b.end());
    if (a.length() == b.length()){
        for (int i = 0 ; i < a.size() ; i++){
            if (a[i] == b[i]){
                num++;
            }
        }
        cout << num ;
    }else{
        cout << "Incomplete answer" ;
    }
}