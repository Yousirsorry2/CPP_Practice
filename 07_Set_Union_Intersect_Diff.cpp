#include<bits/stdc++.h>
using namespace std ;
int main(){
    set<int> uion ;
    set<int> inter ;
    set<int> diff ;
    
    string s ; 
    bool firstline = true ;

    while(getline(cin >> ws, s)){
        stringstream ss(s) ;
        int a ;
        string c ;

        set<int> b ;
        while(ss >> c){
            a = stoi(c);
            b.insert(a);
            uion.insert(a);
            if(firstline){
                inter.insert(a);
                diff.insert(a);
            }
            
        }

        if(firstline){
            firstline = false;
        }else{
            for (auto it = inter.begin(); it != inter.end(); ) {
                if (b.find(*it) == b.end()) {
                    it = inter.erase(it);
                } else {
                    ++it;
                }
            }
            for (auto it = diff.begin(); it != diff.end(); ) {
                if (b.find(*it) != b.end()) {
                    it = diff.erase(it); // Fixed: erase from diff, not inter
                } else {
                    ++it;
                }
            }
        }
    }
    cout << "U:";
    if (uion.empty()){
        cout << " empty set";
    }else{
        for(auto u : uion){
            cout << " " << u ;
        }
    }
    
    cout << endl;
    cout << "I:";
    if (inter.empty()){
        cout << " empty set";
    }else{
        for(auto i : inter){
                cout << " " << i ;
            }
    }
    
    
    cout << endl;
    cout << "D:";
    if (diff.empty()){
        cout << " empty set";
    }else{
        for(auto d : diff){
                cout << " " << d ;
            }
    }
    
    
}