#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
using namespace std ;

class Save{
    public:
    int start = 0;
    int end = 0;
    int area = 0;
};
class Cube{
    public:
    int x1 , x2 , y1 , y2 ;
    static int Check(Cube a, Cube b){
        int area = 0 ;
        if ((a.x2 >= b.x1 && a.x2 <= b.x2) || (a.y2 <= b.y2 && a.y2 >= b.y1) || (b.x2 >= a.x1 && b.x2 <= a.x2) ||(b.y2 <= a.y2 && b.y2 >= a.y1)){

        if (a.x2 > b.x1 && a.y2 > b.y1){

            int x = max(a.x1,b.x1);
            int maxx = min(a.x2,b.x2);
            int y = max(a.y1,b.y1);
            int maxy = min(a.y2,b.y2);

            area = (maxx - (maxx < 0 ? (-x) : x)) * (maxy - (maxy < 0 ? (-y) : y));
            
            
        }
        
        return area < 0 ? 0 : area ;
            
        }
        
        return 1;
    }
};

int main(){
    int n = 0 ;
    cin >> n ;
    vector<Save> save ;
    Cube a[n];
    for ( int i = 0 ; i < n ; i++){
        cin>>a[i].x1 >>a[i].y1>>a[i].x2 >>a[i].y2 ;
    }
    int Max = INT_MIN ;
    for(int i = 0 ; i < n ; i++){
        for(int j = i ; j < n;j++){
            if ( i == j) continue;
            
            save.push_back({i,j,Cube::Check(a[i],a[j])});
            Max = max(Cube::Check(a[i],a[j]) , Max);
        }
    }
    
    if (Max > 0){
        cout <<"Max overlapping area = "<< Max << endl;
        for (auto [a,b,c] : save){
            if (c == Max){
                cout<<"rectangles " << a << " and " << b << endl;;
            }
        }
    }else{
        cout << "No overlaps" ;
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = i ; j < n;j++){
            if ( i == j) continue;
            Cube::Check(a[i] ,a[j]);
        }
    }
}