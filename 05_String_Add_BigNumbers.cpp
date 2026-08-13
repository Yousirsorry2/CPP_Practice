#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

int main(){
    string s = "";
    string save = "";
    while(cin >> s){
        if (s == "END"){
            break;
        }
        string a ;
        int tod = 0;
        string add ;
        for (int i = 0 ; i  < max(s.size(),save.size()) ; i++ ){

            int start =  i > s.size()-1 ? 0 : stoi( s.substr(s.size() - i-1 , 1));
            int end =  (i > save.size()-1 || save == "") ? 0 : stoi( save.substr(save.size() - i-1 , 1));
            //cout << start ; 
            int num = start + end + tod ;
            tod = floor(num/10);
            add = to_string(num);
            a.insert(a.begin(),add[add.size()-1]);
        }
        if (add.size() > 1){
            a.insert(a.begin(),add[0]);
        }
        save = a ;
        
    }
    cout << save ;
}
//20 min