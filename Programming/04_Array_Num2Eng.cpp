#include <iostream>
#include <string>
#include <map>
using namespace std;
// [
//   "zero",
//   "one",
//   "two",
//   "three",
//   "four",
//   "five",
//   "six",
//   "seven",
//   "eight",
//   "nine",
//   "ten",
//   "eleven",
//   "twelve",
//   "thirteen",
//   "fourteen",
//   "fifteen",
//   "sixteen",
//   "seventeen",
//   "eighteen",
//   "nineteen",
//   "twenty",
//   "thirty",
//   "forty",
//   "fifty",
//   "sixty",
//   "seventy",
//   "eighty",
//   "ninety",
//   "hundred",
//   "thousand",
//   "million",
//   "billion",
//   "trillion"
// ]
map<char, string> n = {
    {'1', "one"},
    {'2', "two"},
    {'3', "three"},
    {'4', "four"},
    {'5', "five"},
    {'6', "six"},
    {'7', "seven"},
    {'8', "eight"},
    {'9', "nine"}
};
map<char,string> sip = {
    {'0', "ten"},
    {'1', "eleven"},
    {'2', "twelve"},
    {'3', "thirteen"},
    {'4', "fourteen"},
    {'5', "fifteen"},
    {'6', "sixteen"},
    {'7', "seventeen"},
    {'8', "eighteen"},
    {'9', "nineteen"}
};
map<char, string> ty = {
    {'2', "twenty"},
    {'3', "thirty"},
    {'4', "forty"},
    {'5', "fifty"},
    {'6', "sixty"},
    {'7', "seventy"},
    {'8', "eighty"},
    {'9', "ninety"}
}  ;

bool Read(string a){
    
    if(a.size() > 3 || stoi(a) == 0){
        return false;
    } 

    if(a.size() > 2 ){
        cout<<n[a.front()];
        if ( a[0] != '0'){
            cout << " hundred ";
        }
        
        a.erase(a.begin());
    }
    if(a.size()>1){
        
        if(a[0] == '1'){
            cout << sip[a[1]] <<" ";
            return true;
        }else if(a[0] > '0'){
            cout << ty[a[0]]<<" ";
            if(a[1] > '0'){
                cout <<n[a[1]]<<" " ;
            }
            return true;
        }
        a.erase(a.begin());
    }
    if(a.size()>0){
        if(a[0] > '0'){
            cout << n[a[0]]<<" ";
        }
    }

    return true;
}

int main(){
    string s ;
    cin >> s;
    if (s == "0")cout <<"zero";
    if (s.size()>12){
        string a ="";
        while(s.size()>12){
            a += s.front();
            s.erase(s.begin());
        }
        Read(a);
        cout << "trillion ";
    }
    if (s.size()>9){
        string a ="";
        while(s.size()>9){
            a += s.front();
            s.erase(s.begin());
        }
        if (Read(a)){
            cout << "billion ";
        }
        
    }
    if (s.size()>6){
        string a ="";
        while(s.size()>6){
            a += s.front();
            s.erase(s.begin());
        }
        if (Read(a)){
            cout << "million ";
        }
    }
    if (s.size()>3){
        string a ="";
        while(s.size()>3){
            a += s.front();
            s.erase(s.begin());
        }
        if (Read(a)){
            cout << "thousand ";
        }
    }
    if (s.size()>0){
        string a ="";
        while(s.size()>0){
            a += s.front();
            s.erase(s.begin());
        }
        Read(a);
    }
}