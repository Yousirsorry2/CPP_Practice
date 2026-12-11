#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>> n;
    int temp[n][n];
    int row = -1;
    vector<int> arr ;
    int size = n*n;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin>> temp[i][j];

            if (temp[i][j] == 0){
                row = i;
            }
            arr.push_back(temp[i][j]);
        }
    }
    
    for (int i = 0; i < size; i++){
        cin>> arr[i];
    }
    int count = 0;
    for(int i = 0 ; i < size ; i++){
        for (int j = i ; j < size ; j++){
            if (i == j){
                continue;
            }
            if ( arr[i] == 0 || arr[j] == 0){
                continue;
            }
            if (arr[i] > arr[j]){
                
                count++;
            }
        }
    }
    
    if (n % 2 != 0){
        if (count % 2 == 0){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }else{
        
        if (count % 2 == 0 && row % 2 != 0){
            cout << "YES" << endl;
        }else if (count % 2 != 0 && row % 2 == 0){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
}