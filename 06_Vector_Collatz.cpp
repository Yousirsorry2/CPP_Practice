#include <iostream>
#include <vector>
#include <queue>
using namespace std ;

int main(){
    queue<int> q ;
    int n ;
    cin>>n;
    q.push(n);
    while(n != 1){
        if(n%2 == 0){
            n /=2 ;
            q.push(n);
        }else{
            n = 3*n + 1;
            q.push(n);
        }

        if (q.size()>15){
            q.pop();
        }
    }
    cout<<q.front();
    q.pop();
    while(!q.empty()){
        cout<<"->"<<q.front();
        q.pop();
    }
}