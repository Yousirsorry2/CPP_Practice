#include <iostream>
#include <vector>
#include <cmath>
using namespace std ;

int Read(int arr[],int start,int del,int n ){
    bool check = false ;
    int save = -1 ;
    int sum = 0; 
    for (int i = start ; i < n;i++){

        
        if(i == start){
            if (check){
                break;
            }else{
                check = true;
            }
        }
        if(i == del){
            if (i == n-1){
                i = -1 ;
            }
            continue;
        }

        
        if(save > arr[i]){
            break;
        }else{
            sum += arr[i];
            save = arr[i];
        }

        if (i == n-1){
            i = -1 ;
        }

    }
    return sum ;
    
}

int main(){
    int n ;
    cin >> n ;
    int arr[n];
    for(int i = 0 ; i <n;i++){
        cin >> arr[i];
    }
    int save = -1 ;
    for(int i = 0 ; i < n ; i ++){
        for(int j = -1 ; j < n ;j++){
            if (i == j)continue;
            save = max(save,Read(arr,i,j,n));
        }
    }
    cout << save ;
}