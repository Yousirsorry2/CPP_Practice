#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n ; 
    cin >> n ;
    map<string,vector<string>> alb ;
    for(int i = 0 ; i < n ; i++){
        string s = "" ;
        getline(cin>>ws,s);
        //cout <<endl<< s.find(',') << endl;
        string song = s.substr(0,s.find(','));
        //cout<< song <<endl;
        string singer = s.substr(s.find(',')+2,s.size()-(s.find(',')-1));
        //cout << singer << endl;
        alb[song].push_back(singer);
    }
    string q = "" ;
    getline(cin>>ws,q);
    while (!q.empty())
    {
        string song = q.substr(0,q.find(','));
        cout << song << " -> ";
        if(alb.find(song) == alb.end()){
            cout << "Not found";
        }else{
            for(int i = 0 ; i < alb[song].size();i++){
                cout << alb[song][i];
                if(i != alb[song].size()-1){
                    cout <<", ";
                }
            }
        }
        cout << endl ;
        q.erase(0,q.find(','));
        if(!q.empty()){
            q.erase(0,2);
        }
    }
    
}