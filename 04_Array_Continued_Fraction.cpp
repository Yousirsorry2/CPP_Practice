#include <iostream>
#include <iomanip>
using namespace std ;

double Harn(int n , int* arr, int target){
    if (n >= target) return arr[n] ;
    return  arr[n] +  (1.0 / Harn(n+1,arr,target));
}

int main(){
    int n ;
    cin >> n;
    int arr[n];
    for (int i ; i < n ; i++){
        cin >> arr[i];
    }
    
    for (int i = 0 ;i < n ; i++){
        cout << setprecision(10) << Harn(0,arr,i) << endl;
    }

    
}