#include <bits/stdc++.h>
using namespace std ;

set<vector<int>> Posibilitys;

void Kid(int goal , int start , int sum,vector<int>& item , vector<int>& save){
    if(sum == goal){
        Posibilitys.insert(save);
        return ;
    }
    for(int i = start ; i < item.size();i++){
        if (i > start && item[i] == item[i - 1]) continue;
        if(sum + item[i] <= goal){
            save.push_back(item[i]);
            Kid(goal, i+1 , sum + item[i] , item ,save);
            save.pop_back();
        }else{
            break;
        }
        
    }
    return ;
}



int main(){
    int n ;
    cin >> n;
    int goal ;
    cin >> goal ;
    vector<int> item ;
    for(int i = 0 ; i < n ; i++){
        int num ; 
        int v ;
        cin >> num >> v ;
        for(int j = 0 ; j < v;j++){
            item.push_back(num);
        }
    }
    sort(item.begin(),item.end(),[](auto a , auto b){
        return a < b;
    });

        vector<int>currentPath;
        Kid(goal,0,0,item,currentPath);

    std::cout << Posibilitys.size() << endl;
    for(auto i : Posibilitys){
        for(auto v : i){
            //cout << v << " ";
        }
        //cout <<endl ;
    }
}