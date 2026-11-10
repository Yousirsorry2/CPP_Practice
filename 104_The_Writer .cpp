#include <bits/stdc++.h>
using namespace std ;
class Character{
    public:
    string name ;
    int b ;
};
class Couple{
    public:
    string name1 ;
    string name2 ;
    int m ;
};

int main(){
    int n ,m;
    cin >> n >> m;
    vector<Character> c ;
    for(int i = 0 ; i < n ;i++){
        Character a;
        cin >> a.name >> a.b ;
        c.push_back(a);
    }
    vector<Couple> couple ;
    for(int i = 0 ; i < n;i++){
        for(int j = i ; j < n ;j++){
            if(j == i)continue;
            Couple a ;
            a.name1 = c[i].name ;
            a.name2 = c[j].name ;
            a.m = abs(m - (c[i].b + c[j].b));    
            couple.push_back(a);        
        }
    }

    stable_sort(couple.begin(), couple.end(),[](Couple a, Couple b){
        return a.m < b.m;
    });
    cout << "Best Pair:" << endl ;
    Couple top = couple.front();
    
    for(auto v : couple){
        if(v.m == top.m){
            cout << v.name1 << " " << v.name2 << endl;
        }
    }
    cout << "Worst Pair:" << endl ;
    Couple last = couple.back();
    for(auto v : couple){
        if(v.m == last.m){
            cout << v.name1 << " " << v.name2 << endl;
        }
    }
    
}