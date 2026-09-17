#include <bits/stdc++.h>
using namespace std ;
int main(){
    set<int> s ;
    int n ;
    while(cin >> n){
        s.insert(n);
    }
    cout << s.size()<<endl;
    int count = 0;
    for (auto it = s.begin(); it != s.end() && count < 10; ++it, ++count) {
        cout << *it << " ";
    }

}