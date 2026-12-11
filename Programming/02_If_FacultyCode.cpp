#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<string> arr = {"01", "02", "20", "21", "22", "23", "24", "25", "26", "27", "28", "29", "30", "31", "32", "33", "34", "35", "36", "37", "38", "39", "40", "51", "53", "55", "58"} ;
    string s;
    cin>>s;
    bool yes = false ;
    for (auto item : arr){
        if (item == s)yes = true;
    }
    if (yes){
        cout<<"OK";
    }else{
        cout<<"Error";
    }
}