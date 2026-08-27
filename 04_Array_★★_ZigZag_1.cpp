#include <iostream>

using namespace std;

int main(){
    int n ;
    cin >> n ;
    int a,b ;
    int minZig = 1e9;
    int minZag = 1e9;
    int maxZig = -1e9;
    int maxZag = -1e9;

    bool zigzag = false ;

    for (int i = 0 ; i < n ; i++){
        cin >> a ;
        cin>>b ;
        if (zigzag){
            swap(a,b);
            zigzag = false;
        }else{
            zigzag = true ;
        }
        maxZag = max(maxZag , a);
        minZag = min(minZag , b);
        minZig = min(minZig , a);
        maxZig = max(maxZig , b);
        
    }
    string c ;
    cin >> c ;
    if(c == "Zig-Zag"){
        cout << minZig << " "<< maxZig ;
    }else{
        cout << minZag << " "<< maxZag ;
    }
}