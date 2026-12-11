#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
using namespace std;

double IRR(double arr[], int n ,double mid){
    double sum = 0 ;
    for(int i = 0 ; i < n ; i++){
        sum += (arr[i]/(pow(1+mid,i)));
    }
    return sum ;
}

int main(){
    int  n = 0 ;
    cin >> n ;
    n++;
    double arr[n];
    for(int i = 0 ; i< n;i++){
        cin >> arr[i];
    }
    double left = -1 ;
    double rigth  = 1 ;
    double mid = (left + rigth)/2;
    double sum = IRR(arr,n,mid);
    while(abs(sum) > pow(10.0,-8.0)){
        if (sum > 0){
            left = mid ;
        }else{
            rigth = mid;
        }
        mid = (left + rigth)/2;
        sum = IRR(arr,n,mid);
    }
    cout << setprecision(8)<< mid <<endl ;
}