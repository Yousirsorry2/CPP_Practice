#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <utility>

using namespace std ;

void First(){
    vector<pair<int,vector<int>>> save ;
    int n ;
    while(cin >> n){
        if(save.empty()){
            save.push_back({});
            save[0].second.push_back(n);
            save[0].first = n ;
            continue;
        }
        bool add = true ;
        for(int i = 0 ; i < save.size();i++){
            int sum = save[i].first;

            if(sum + n <= 100 ){
                save[i].second.push_back(n);
                save[i].first += n ;
                add = false ;
                break;
            }
        }
        
        if(add){
            save.push_back({});
            save[save.size()-1].first = n ;
            save[save.size()-1].second.push_back(n);
        }

    }
    for(int i = 0 ; i < save.size();i++){

        sort(save[i].second.begin(), save[i].second.end());
        // ////////////////////////////////////////////////
        // cout << save[i].first << " _ " ;
        // for(auto j : save[i].second){
        //     cout << j << " " ;
        // }
        // cout << endl;
    }

    sort(save.begin(),save.end(),[](auto a,auto b){
        if (a.first == b.first ){
            if(a.second.size() == b.second.size()){
                for(int i = 0 ; i < a.second.size() ;i++){
                    if(a.second[i] != b.second[i]){
                        return a.second[i] < b.second[i];
                    }
                }
            }else{
                return a.second.size() < b.second.size();
            }
        }
        return a.first > b.first ;
    });

    for(int i = 0 ; i < save.size();i++){
        //sort(save[i].second.begin(), save[i].second.end());
        ////////////////////////////////////////////////
        //cout << save[i].first << " _ " ;
        for(auto j : save[i].second){
            cout << j << " " ;
        }
        cout << endl;
    }
}

void Best(){
    vector<pair<int,vector<int>>> save ;
    int n ;
    vector<int> input ;
    while(cin >> n){
        if(save.empty()){
            save.push_back({});
            save[0].first = n ; 
            save[0].second.push_back(n);
            continue;
        }

        sort(save.begin(),save.end(),[](auto a , auto b){
            return a.first > b.first ;
        });

        bool add = true ;
        for(int i = 0 ; i < save.size();i++){
            if(save[i].first + n <= 100){
                save[i].first += n;
                save[i].second.push_back(n);
                add = false;
                break;
            }
        }

        if(add){
            save.push_back({});
            save[save.size()-1].first = n ; 
            save[save.size()-1].second.push_back(n);
        }
    }

    for(int i = 0 ; i < save.size();i++){

        sort(save[i].second.begin(), save[i].second.end());
        // ////////////////////////////////////////////////
        // cout << save[i].first << " _ " ;
        // for(auto j : save[i].second){
        //     cout << j << " " ;
        // }
        // cout << endl;
    }

    sort(save.begin(),save.end(),[](auto a , auto b ){
        if(a.first == b.first){
            if(a.second.size() == b.second.size()){
                for(int i = 0 ; i < a.second.size() ; i++){
                    if(a.second[i] != b.second[i]){
                        return a.second[i] < b.second[i];
                    }
                }
            }else{
                return a.second.size() < b.second.size();
            }
        }
        return a.first > b.first ;
    });

    for(int i = 0 ; i < save.size();i++){

        //sort(save[i].second.begin(), save[i].second.end());
        // ////////////////////////////////////////////////
        //cout << save[i].first << " _ " ;
        for(auto j : save[i].second){
            cout << j << " " ;
        }
        cout << endl;
    }

}

int main(){
    string a ;
    cin >> a ;
    if(a == "first"){
        First();
    }else{
        Best();
    }
}