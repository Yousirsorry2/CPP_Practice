#include <bits/stdc++.h>
using namespace std ;


int main(){
    unordered_map<string, int> wordToNum = {
        {"soon", 0},
        {"neung", 1},
        {"song", 2},
        {"sam", 3},
        {"si", 4},
        {"ha", 5},
        {"hok", 6},
        {"chet", 7},
        {"paet", 8},
        {"kao", 9},
        {"et", 1},
        {"yi", 2},
        {"sip", 10},
        {"roi", 100},
        {"phan", 1000},
        {"muen", 10000},
        {"saen", 100000},
        {"lan", 1000000}
    };
    
    auto Read = [](string a){
        return 1 ;
    };

    string s ;
    while (getline(cin,s))
    {
        if(s == "q"){
            break;
        }
        string k = "";
        vector<string> texts ;
        for(auto c : s){
            if(c == ' '){
                if(k != ""){
                    texts.push_back(k);
                }
                k = "" ; 
            }else{
                k += c ;
            }
        }
        texts.push_back(k);

        for(auto c : texts){
            //cout << c << " ";
        }

        int value = 0 ;
        
        while(!texts.empty()){
            if (texts[0] == "sip"){
                value += 10 ;
                if(texts.size()>1){
                    value += wordToNum[texts[1]];
                    texts.erase(texts.begin());
                }
                texts.erase(texts.begin());
                continue;
            }
            if( texts.size()>1){
                value += wordToNum[texts[0]]*wordToNum[texts[1]];
                texts.erase(texts.begin());
                texts.erase(texts.begin());
            }else{
                value += wordToNum[texts[0]];
                texts.erase(texts.begin());
            }
        }
        
        cout << value << endl ;
    }
    

}