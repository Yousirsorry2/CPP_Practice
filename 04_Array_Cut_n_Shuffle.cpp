#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std ;

int Half(int n){
    return (n/2);
}

int main(){
    int n ; 
    cin >> n;
    vector <string> arr(n);
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    string s ;
    getline(cin>>ws,s);
    vector<string> front ;
    for (auto c : s){
        if (c == 'C'){
            int i = 0 ;
            while (i < Half(n)){
                front.push_back(arr.front());
                arr.erase(arr.begin());
                i++;
            }
            while (!front.empty()){
                arr.push_back(front.front());
                front.erase(front.begin());
            }
        }else if (c == 'S'){
            int i = 0 ;
            while (i < Half(n)){
                front.push_back(arr.front());
                arr.erase(arr.begin());
                i++;
            }
            vector <string> save2;
            while (!front.empty())
            {
                
                save2.push_back(front.front());
                save2.push_back(arr.front());
                arr.erase(arr.begin());
                front.erase(front.begin());

            }
            for (auto i : save2){
                arr.push_back(i);
            }
            
        }
    }
    for (auto i : arr){
        cout << i << " ";
    }
}