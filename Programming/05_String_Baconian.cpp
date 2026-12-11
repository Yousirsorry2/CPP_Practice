#include <iostream>
#include <string>
#include <map>
#include <cctype>
#include <algorithm>
//21.56 - 23.04
using namespace std ;

int main(){
    string msg = "";
    map<std::string, char> mm = {
    {"UUUU", '0'},
    {"UUUL", '1'},
    {"UULU", '2'},
    {"UULL", '3'},
    {"ULUU", '4'},
    {"ULUL", '5'},
    {"ULLU", '6'},
    {"ULLL", '7'},
    {"LUUU", '8'},
    {"LUUL", '9'},
    {"LULU", '-'},
    {"LULL", ','}
    };
    getline(cin>>ws,msg);
    char c ;
    while (cin >> c ){
        if (c ==  'E'){
            string encode ;
            getline(cin>>ws,encode);
            string save = "";
            for (char i : encode){
                for (auto [key,value] : mm){
                    if (i == value){
                        save += key;
                    }
                }
            }
            int i = 0 ;
            while(!save.empty()){
                if (!((msg[i] >= 'A'&& msg[i] <= 'Z')||(msg[i] >= 'a'&& msg[i] <= 'z'))){
                    cout << msg[i] ;
                    i++;
                    i = i >= msg.size() ? 0 : i ;
                    continue;
                }
                if(save.front() == 'U'){
                    
                    cout << (char)toupper(msg[i]);
                }else{
                    cout << (char)tolower(msg[i]);
                }
                save.erase(save.begin());
                i++;
                i = i >= msg.size() ? 0 : i ;
            }
            cout << endl ;
        }else{
            string hidding;
            getline(cin>>ws,hidding);
            string decode = "";
            for(char i : hidding){
                if (!((i >= 'A'&& i <= 'Z')||(i >= 'a' && i <= 'z'))){continue;}
                if(islower(i)){
                    decode += "L";
                }else{
                    decode += "U";
                }
            }
            string real_msg ="";
            while (!decode.empty()){
                real_msg += mm[decode.substr(0,4)];
                decode.erase(decode.begin(),decode.begin()+4);
            }
            cout << real_msg << endl;
        }
    }
}