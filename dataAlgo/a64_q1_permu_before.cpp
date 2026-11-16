#include<bits/stdc++.h>
using namespace std ;

vector<vector<int>> save ;
vector<bool> used ;
void recursive1(int len , int n , unordered_map<int,int> &pp ,vector<int> &temp ){

    if(len >= n ){
        for(auto a: temp){
            cout << a << " ";
        
        }
        cout << "\n" ;
        return  ;
    }
    for(int i = 0 ; i < n;i++){
        if(used[i])continue;
        bool yes = false ;

        if(pp.end() != pp.find(i)){
            yes = !used[pp[i]];
        }

        if(yes)continue;

        temp.push_back(i);
        used[i] = true ;
        recursive1(len+1,n,pp,temp);
        temp.pop_back();
        used[i] = false ;
    }
    return ;

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin >> n >> m ;
    vector<int> arr ;
    for(int i = 0 ; i < n ;i++){
        arr.push_back(i);
        used.push_back(false);
    }
    //cout << "*";
    unordered_map<int,int> pp ;
    for(int i = 0 ; i < m ;i++){
        int a , b ;
        cin >> a >> b ;
        pp[b] = a ;
    }
    vector<int> Path;
    // Path.push_back({});
    // cout<<Path[0]  << " " << Path.size() << endl;
    recursive1(0,n,pp,Path);
    
    

}