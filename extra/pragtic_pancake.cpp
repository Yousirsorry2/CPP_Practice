#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cin >> n ;
    vector<int> arr(n);
    for(int i = 0 ; i < n ;i++){
        cin >> arr[i];
    }
    vector<int> save ;
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl ;
    while(!arr.empty()){

        
        int maxindex = 0 ;
        for(int i = 0 ; i < arr.size();i++){
            if(arr[maxindex] < arr[i]){
                maxindex = i ;
            }
        }
        if(maxindex == arr.size()-1){
            save.insert(save.begin(),arr.back());
            
            arr.pop_back();
            continue;
        }
        else{
            if(maxindex == 0){
                reverse(arr.begin(),arr.end());
            }else{
                reverse(arr.begin(),arr.begin()+maxindex+1);
            }
            
            for(auto i : arr){
                cout << i << " ";
            }
            if(!save.empty()){
                
                for(auto i : save){
                    cout << i << " ";
                }
            }
            cout << endl ;
        }
        
        
    }
}