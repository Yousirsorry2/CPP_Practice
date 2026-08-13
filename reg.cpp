#include <iostream>
using namespace std ;

int main() {
    int n ;
    cin >> n ;
    int arr[n][4] ;
    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < 4 ; j++) {
            cin >> arr[i][j] ;
        }
    }
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++) {
            if (i != j){
                int x1 = arr[i][0]  ;
                int y1 = arr[i][1] ;
                int x2 = arr[i][2] ;
                int y2 = arr[i][3] ;
                int z1 = arr[j][0] ;
                int w1 = arr[j][1] ;
                int z2 = arr[j][2] ;
                int w2 = arr[j][3] ;

                if ( x2 <= z2 && y2 <= w2 && x2 >= z1 && y2 >= w1 ) {
                    int minX = min(i,j);
                    int maxX = max(i,j);
                    cout << "Rectangle " << minX  << " is inside Rectangle " << maxX  << endl ;
                }

            }
        }
    }

    return 0;
}