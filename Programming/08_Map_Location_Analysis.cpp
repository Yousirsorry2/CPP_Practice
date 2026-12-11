#include <bits/stdc++.h>
using namespace std ;

int main(){
    int n ; 
    cin >> n ;
    cin.ignore();
    map<string,vector<string>> pp ;
    string text ;
    vector<string> id_list ;
    for(int i = 0 ; i < n ; i++){
        getline(cin , text);
        stringstream ss(text);
        vector<string> pai ;
        string id ;
        ss>>id ;
        id_list.push_back(id);
        string word ;
        while(ss >> word){
            if(word == "*"){
                break;;
            }else{
                pai.push_back(word);
            }
        }
        pp[id] = pai;
    }


    string keyID = "";
    cin >> keyID;
    set<string> sum ;
    for(auto a : pp[keyID]){
        for (auto [c,v] : pp){
            if ( c == keyID){
                continue;
            }
            if(find(v.begin(), v.end(), a) != v.end()){
                sum.insert(c);
            }
        }
    } 
    
    
    if(sum.empty()){
        cout << ">> Not Found";
    }else{
        for(auto id : id_list){
            if(sum.find(id) != sum.end() ){
                cout<<">> " << id <<endl;
            }
        }
    }
}