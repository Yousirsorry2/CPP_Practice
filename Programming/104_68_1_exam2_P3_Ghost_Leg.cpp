#include <bits/stdc++.h>
using namespace std ;

class Save{
    public:
    string owner ;
    string reward;
    int value = 0;
    int lumdub = 0 ;

};

int main(){
    int n , m ,q ;
    cin >> n >> m >> q ;
    map<string,int> name ;
    map<int,vector<int>> mm ;
    vector<pair<string,int>> reward ;
    vector<Save> save ;
    for(int i = 0 ; i < n; i++){
        string s ;
        cin >> s ;
        name[s] = i+1;
        mm[i+1] = {};
    }

    for(int i = 0 ; i < n; i++){
        string s ;
        int num ;
        cin >> s >> num;
        reward.push_back({s, num});
    }

    for(int i = 0 ; i < m ;i++){
        int num ; 
        cin >> num ;
        for(auto &[c,v] : mm){
            if(c == num ){
                v.push_back(num+1);
            }else if(c == num+1){
                v.push_back(num);
            }else{
                v.push_back(0);
            }
        }
    }
    
    int mms = mm[1].size();
    for(auto &[c,v] : name){
        for(int i = 0 ; i < mms;i++){
            v = mm[v][i] > 0 ? mm[v][i] : v;
        }
        //cout << v <<endl;
        Save a ;
        a.owner = c ;
        a.reward = reward[v-1].first;
        a.value = reward[v-1].second;
        save.push_back(a);
    }

    sort(save.begin(),save.end(),[](Save a, Save b){
        return a.value > b.value ;
    });

    for(int i = 0 ; i < save.size();i++){
        save[i].lumdub = i+1;
    }
    
    for(int i = 0 ; i < q;i++){
        string cmd ;
        cin >> cmd ;
        if( cmd == "name"){
            string s ;
            cin >> s;
            cout << reward[name[s]-1].first << " " << reward[name[s]-1].second << endl ;
        }else{
            int r ;
            cin >> r ;
            for(int i = 0 ; i < save.size();i++){
                if(save[i].lumdub == r){
                    cout << save[i].owner << " " << save[i].reward << endl;
                    break;
                }
            }

        }
    }

}