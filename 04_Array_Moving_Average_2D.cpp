#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std ;

#include <sstream>

string format(double x) {
    ostringstream ss;
    ss << fixed << setprecision(2) << x;

    string s = ss.str();

    while (!s.empty() && s.back() == '0')
        s.pop_back();

    if (!s.empty() && s.back() == '.')
        s.pop_back();

    return s;
}

int main() {
    int n,m ;
    cin >> n >> m ;
    double arr[n][m] ;
    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < m ; j++) {
            cin >> arr[i][j] ;
        }
    }
    double avg[n-2][m-2] ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if (i == 0 || j == 0 || i == n-1 || j == m-1){
                continue ;
            }
            else{
                avg[i-1][j-1] = (arr[i][j] + arr[i-1][j] + arr[i+1][j] + arr[i][j-1] + arr[i][j+1] + arr[i-1][j-1] + arr[i-1][j+1] + arr[i+1][j-1] + arr[i+1][j+1]) / 9 ;
            }
        }
    }
    for(int i = 0 ; i < n-2 ; i++){
        for(int j = 0 ; j < m-2 ; j++){
            cout << format(avg[i][j]) << " ";
        }
        cout << endl ;
        }

    return 0;
}