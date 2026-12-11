#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std ;

int main(){
    string x ;
    cin >> x ;
    vector<string> str ;
    x.append("$");
    str.push_back(x);
    do {
        string temp = "";
        temp += x[0] ;
        x.erase(x.begin());
        x.append(temp);
        str.push_back(x);

    }while(x[0] != '$');
    sort(str.begin(),str.end());
    for (auto i : str){
        cout << i[i.size()-1];
    }
}