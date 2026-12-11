#include <iostream>
#include <vector>

using namespace std ;

int main(){
    int n ;
    cin >> n ;
    vector<int> a;
    int d =1 ;
    int b = 0 ;
    while(cin>>b){
        if(b == -1){
            break;
        }
        if (d%2 == 1){
            a.push_back(b);
            d++;
        }else{
            a.insert(a.begin(),b);
            d++;
        }
    }
    cout << "[" ;
    for(int i = 0 ; i < a.size(); i++){
        cout << a[i] ;
        if (i != a.size()-1){
            cout << ", ";
        }
        
    }
    cout << "]";
}