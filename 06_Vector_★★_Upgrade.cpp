#include <bits/stdc++.h>
using namespace std ;

int main(){

    vector<pair<string,string>> mm ;
    string s ;
    while (cin >> s )
    {
        if (s == "q"){
            break;
        }
        string n ;
        cin >> n ; 
        mm.push_back({s , n});
    }
    unordered_map<string,string> grades = {
        {"A","A"},
        {"B+","A"},
        {"B", "B+"},
        {"C+","B"},
        {"C", "C+"},
        {"D+","C"},
        {"D", "D+"},
        {"F","D"}
    };
    while (cin >> s)
    {
        for(auto &[id,grade] : mm){
            if(id == s){
                grade = grades[grade];
            }
        }
    }
    
    for(auto [id,grade] : mm){
        cout << id << " " << grade << endl ;
    }
}