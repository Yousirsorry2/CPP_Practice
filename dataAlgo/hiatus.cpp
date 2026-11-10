#include<bits/stdc++.h>
using namespace std ;

class Date{
    public:
    int year ;
    int mount ;
};

int main(){
    int n,m;
    cin >> n >> m;
    vector<Date> day ;
    for(int i = 0 ; i < n ;i++){
        Date a; 
        cin >> a.year >> a.mount ;
        day.push_back(a);
    }
    sort(day.begin(),day.end(),[](Date a, Date b){
        if(a.year == b.year){
            return a.mount < b.mount;
        }
        return a.year < b.year;
    });
    for(int i = 0 ; i < m;i++){
        
        int year, mount;
        cin >> year >> mount ;
        auto it = std::lower_bound(day.begin(), day.end(), Date{year, mount}, 
            [](const Date &d, const Date &val) {
                if (d.year != val.year) {
                    return d.year < val.year; // 1. เทียบปีก่อน ถ้าปีไม่เท่ากัน
                }
                return d.mount < val.mount;   // 2. ถ้าปีเท่ากัน ค่อยเทียบเดือน
            }
        );  
        if(it != day.end()&&(it->mount == mount) && (it->year == year)){
            cout <<"0 0 ";
        }else{
            //cout <<it->year <<" "<<it->mount<<" ";
            if(it == day.begin()){
                cout << "-1 -1 ";
            }else{
                it--;
                cout << it->year <<" "<< it->mount << " ";
            }
            
        }
    }

}