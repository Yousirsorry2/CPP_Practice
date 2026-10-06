#include <bits/stdc++.h>
using namespace std ;

int main(){

    map<string , vector<string>> mm ;
    string text ;
    while (getline(cin , text))
    {
        if (text.find(' ') != string::npos){
            stringstream ss(text);
            string a ;
            string b ;
            ss >> a ;
            ss >> b ;
            mm[a].push_back(b);
            mm[b].push_back(a);
        }else{
            function<set<string>(string,int)> travel = [&](string starrt , int n){
                set<string> test ;
                if (n >= 2){
                    return test;
                }

                for(auto v : mm[starrt]){
                    test.insert(v);
                    set<string> next = travel(v,n+1);
                    test.insert(next.begin(), next.end());
                }

                return test;
            };

            set<string> wow = travel(text,0);
            wow.insert(text);
            for(auto w : wow){
                cout << w << endl;
            }
        }   

    }
    

}