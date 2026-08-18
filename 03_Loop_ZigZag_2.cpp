#include <iostream>

using namespace std;

int main(){
    int a,b ;
    int minZig = 1e9;
    int minZag = 1e9;
    int maxZig = -1e9;
    int maxZag = -1e9;

    bool zigzag = false ;

    while( cin>>a){
        if ( a == (-999) || a == (-998)){
            break;
        }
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
    if (a != (-999)){
        cout << minZig << " "<< maxZig ;
    }else{
        cout << minZag << " "<< maxZag ;
    }
}