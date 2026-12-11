#include <iostream> 
#include <map>
using namespace std ;

int main(){
    string s ;
    getline(cin >> ws , s);
    map <char,bool> mm = {
        {'1' ,true},
        {'2' ,true},
        {'3' ,true},
        {'4' ,true},
        {'5' ,true},
        {'6' ,true},
        {'7' ,true},
        {'8' ,true},
        {'9' ,true},
        {'0' ,true}
    };
    for ( auto  i : s){
        if (mm.find(i) != mm .end()){
            mm[i] = false ;
        }
    }

    bool all = true ;
    string a = "" ;
    for (auto [key,value] : mm){
        if (value){
            a += key;
            a += ',';
            all = false;
        }
    }
    if (all){
        cout << "None";
    }else{
        a.pop_back();
        for(auto i : a){
            cout<<i;
        }
    }

}