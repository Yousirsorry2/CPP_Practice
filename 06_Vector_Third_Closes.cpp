#include <bits/stdc++.h>
using namespace std ;

class Save{
    public:
    double x ;
    double y ;
    double dis ;
    int name ;
};

int main(){
    vector<Save> d ;
    int n ;
    cin >> n ;
    for(int i = 0 ; i < n ; i++){
        Save a ;
        cin >> a.x >> a.y ;
        a.name = i+1;
        a.dis = sqrt( (a.x*a.x) + (a.y*a.y) ) ;
        d.push_back(a);
    }
    sort(d.begin(),d.end(),[](Save a,Save b){
        return a.dis < b.dis ;
    });

    cout << "#" << d[2].name << ": (" << d[2].x <<", "<<d[2].y<<")";

}