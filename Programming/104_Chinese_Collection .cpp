#include <bits/stdc++.h>
using namespace std;

vector<vector<pair<string,int>>> all ;

void Kid(int goal , int start , int sum ,vector<pair<string,int>>& save , vector<pair<string,int>>& items){
    
    // //cout << sum << " ";
    // for(auto v : save){
    //     //cout << v.first << " ";
    // }
    // //cout << endl;

    if(sum == goal){
        all.push_back(save);
        return ;
    }

    for(int i = start ; i < items.size();i++){
        if(items[i].second + sum <= goal){
            save.push_back(items[i]);
            Kid(goal,i+1, sum + items[i].second, save , items);
            save.pop_back();
        }else{
            break;
        }
    }
    return;

}



int main(){
    int goal;
    cin >> goal;
    int n ;
    cin >> n ;
    vector<pair<string,int>> items;
    for(int i = 0 ; i < n ;i++){
        string name ; 
        int v ;
        cin >> name >> v ;
        items.push_back({name,v});
    }
    sort(items.begin(),items.end(),[]( auto a, auto b){
        return a.second < b.second;
    });

    vector<pair<string,int>> Path ;
    Kid(goal,0,0,Path,items);
    cout << all.size() << endl;
    int i = 1 ;
    for(auto a : all){
        cout << i << " ";
        for(auto v : a){
            cout  << v.first  << " ";
        }
        ++i;
        cout << endl;
    }

}