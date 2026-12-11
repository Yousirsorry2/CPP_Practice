#include<bits/stdc++.h>
using namespace std ;

void Anargrame(set<string>& ana,int idx , string word , int n,string s,vector<int> save){
    if(idx == n){
        ana.insert(word);
        return ;
    }else{
        for(int i = 0 ; i < n ; i++){
            if (find(save.begin(),save.end(),i) != save.end()){
                continue;
            }
            char item = s[i];
            vector<int> newSave = save;
            newSave.push_back(i);
            Anargrame(ana,idx+1,word + item ,n,s,newSave);
        }
    }

}

int main(){
    string s;
    cin >> s;
    int n = s.size();
    set<string> ana ;
    Anargrame(ana,0,"",n,s , {});
    for(auto a : ana){
        cout << a << " ";
    }
}