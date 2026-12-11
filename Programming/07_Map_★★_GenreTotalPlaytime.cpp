#include<bits/stdc++.h>
using namespace std ;

class Collecter{
    public:
    int min = 0;
    int sec = 0 ;
    int all = 0 ;
};

int main(){
    map<string,Collecter> mm;
    string s ;
    vector<pair<string,Collecter>> cc ;
    while (getline(cin , s))
    {
        stringstream ss(s);
        string songname;
        string singer;
        string ty;
        string time ;
        ss >> songname >> singer  >> ty >> time ;
        //cout << songname << " " << singer << " "<< ty << " "<< time ;
        
        string min = time.substr(0,time.find(':'));
        string sec = time.substr(time.find(':')+1 , time.size() - time.find(':'));
        
        auto it = mm.find(ty);
        if(it != mm.end()){
            (*it).second.min += stoi(min);
            
            (*it).second.sec += stoi(sec);
            while((*it).second.sec >= 60){
                (*it).second.sec -= 60 ;
                (*it).second.min ++ ;

            }
            (*it).second.all += (stoi(min) * 60 + stoi(sec));
        }else{
            Collecter a ;

            a.min = stoi(min);
            a.sec = stoi(sec);
            a.all = ( a.min * 60 ) + a.sec;
            mm[ty] = a;
        }
        
    }

    for(auto [c,v] : mm){
        cc.push_back({c,v});
    }
    sort(cc.begin(), cc.end(),[](pair<string,Collecter> a , pair<string,Collecter> b){
        return a.second.all > b.second.all ;
    });

    for(int i = 0 ; i < (cc.size() > 3 ? 3 : cc.size()) ; i++){
        cout << cc[i].first << " --> "  << cc[i].second.min <<":"<< cc[i].second.sec<<endl ;
    }
    
}