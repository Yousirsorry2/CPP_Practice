#include<bits/stdc++.h>
using namespace std ;

class Change{
    public:
    int day ;
    int money ;
};

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);

    int n ,m,start ;
    cin >> n >> m >> start ; 
    vector<Change> ch ;
    vector<long long> monney;
    int rate = start ;

    for(int i = 0 ; i < n;i++){
        Change a ;
        cin >> a.day >> a.money ;
        ch.push_back(a);
    }
    sort(ch.begin(),ch.end(),[](Change a, Change b){
        return a.day < b.day ;
    });
    monney.push_back(start);
    for(Change a : ch){
        while( monney.size() < a.day){
            monney.push_back(monney.back()+rate);
        }
        rate = a.money;
    }
    while(monney.size() <= 100000){
        monney.push_back(monney.back()+rate);
    }
    for(int i = 0 ; i < m;i++){
        long long p,x;
        cin >> p >> x ; 
        
        auto it = (lower_bound(monney.begin(),monney.end(),p));
        int index = (it - monney.begin());
        if(index <= x){
            cout << index << " ";
        }else{
            it = (lower_bound(monney.begin(),monney.end(),p + monney[x]));
            index = (it - monney.begin());
            cout << index << " ";
        }
    }



}