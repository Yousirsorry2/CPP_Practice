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
    static int Check(Cube a, Cube b) {
    int overlap_x = min(a.x2, b.x2) - max(a.x1, b.x1);
    int overlap_y = min(a.y2, b.y2) - max(a.y1, b.y1);

    if (overlap_x > 0 && overlap_y > 0) {
        return overlap_x * overlap_y;
    }
    return 0;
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
    int Max = -1e9 ;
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