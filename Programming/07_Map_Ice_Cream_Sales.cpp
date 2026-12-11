#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cin >> n ;
    map<string,double> ice ;
    map<string,double> sale ;
    for(int i = 0 ; i < n ; i++){
        string name ;
        double raka ;
        cin >> name >> raka ;
        ice[name] = raka ;
    }
    //for(auto [c,v] : ice){cout << c ; }
    int m ; 
    cin >> m ;
    double top = 0 ;
    double sum = 0 ;
    for(int i = 0 ; i < m;i++){
        string name ;
        double yodkai ;
        cin >> name >> yodkai ;
        if(ice.find(name)!=ice.end()){
            sale[name] += yodkai * ice[name] ;
            sum += yodkai * ice[name];
            top = max(sale[name],top);
        }
    }
    if (sale.empty()){
        cout << "No ice cream sales";
    }else{
        cout << "Total ice cream sales: " << sum << endl ;
        cout << "Top sales: ";
        for(auto [c,v] : sale){
            if(abs(v - top) < 1e-9){
                cout << c << " ";
            }
        }
    }


}