#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std ;

class Cube{
    public:
    int x1 , x2 , y1 , y2 ;
    static int Check(Cube a, Cube b){
        int area = 0 ;
        if (a.x2 > b.x1 && a.y2 > b.y1){

            int x = max(a.x1,b.x1);
            int maxx = min(a.x2,b.x2);
            int y = max(a.y1,b.y1);
            int maxy = min(a.y2,b.y2);

            area = (maxx - x) * (maxy - y);
            cout << area << endl ;
            
        }
        
        return 1;
    }
};

int main(){
    int n = 0 ;
    cin >> n ;

    Cube a[n];
    for ( int i = 0 ; i < n ; i++){
        cin>>a[i].x1 >>a[i].y1>>a[i].x2 >>a[i].y2 ;
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = i ; j < n;j++){
            if ( i == j) continue;
            Cube::Check(a[i] ,a[j]);
        }
    }
}