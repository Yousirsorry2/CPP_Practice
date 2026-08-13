#include <iostream>
#include <vector>
using namespace std;

int main(){
    int a,b ;
    int minZig = INT_MAX;
    int minZag = INT_MAX;
    int maxZig = INT_MIN;
    int maxZag = INT_MIN;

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