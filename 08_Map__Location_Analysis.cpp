#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n;
    cin >> n;
    vector<string> order ;
    unordered_map<string,set<string>> mm ;
    for(int i = 0 ; i < n;i++){
        string id ;
        cin >> id ;
        string name ;
        set<string> save ;
        order.push_back(id);
        while(cin >> name){
            if(name == "*")break;

            save.insert(name);
        }
        mm[id] = save ;
    }
    string sus ;
    cin >> sus;
    vector<string> mem ;
    for(auto c : order){
        if (c == sus) continue;
        set<string> v = mm[c];
        bool Ok = true;
        for(string m : mm[sus]){
            if(v.find(m) != v.end()){
                //cout << c <<" "<< m <<endl;
                Ok = false ;
                break;
            }
        }
        if(!Ok){
            mem.push_back(c);
        }
    }
    if(mem.empty()){
        cout << ">> Not Found";
    }else{
        
        for(auto s : mem){
            cout<<">> " << s  << endl;
        }
    }
}