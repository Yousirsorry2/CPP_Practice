#include <iostream>
#include <algorithm>
#include <vector>
using namespace std ;

bool rev(std::vector<int>& arr){
    int max = *max_element(arr.begin(), arr.end()) ;
    
    if (max == arr[arr.size()-1]){
        return false ;
    }

    for (int i = 0 ; i < arr.size() ; i++){
        if (arr[i] == max && i == 0){
            std::reverse(arr.begin(), arr.end()) ;
            break ;
        }
        if (arr[i] == max){
            std::reverse(arr.begin(), arr.begin()+i+1) ;
            break ;
        }
    }


    return true;
}

int main() {
    int n ;
    cin >> n ;
    std::vector<int> arr(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i] ;
    }
    std::vector<int> done ;
        for (auto item : arr)
        {
            cout << item << " " ;
        }
        cout<< endl ;
    
    while (!is_sorted(arr.begin(), arr.end())){

        if (rev(arr)) {
            for (const auto& item : arr){
                cout << item << " " ;
            }
            for (const auto& item : done){
                cout << item << " " ;
            }
            cout<< endl ;
        }else{
            done.insert(done.begin(), arr.back()); // เอาค่าตัวสุดท้าย
            arr.pop_back();                        // แล้วค่อยลบออก

        }
        
        
    }


    return 0;
}