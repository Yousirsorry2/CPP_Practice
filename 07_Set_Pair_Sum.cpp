#include<bits/stdc++.h>
using namespace std;
int main(){
    int k = 0 ;
    cin >> k ;
    set<int> s ;
    int a ;
    while (cin >> a){
        if(a == -1){
            break;
        }
        s.insert(a);
    }
    int num = 0;
    while(!s.empty()){
        if(s.size() <= 1 ){
            break;
        }
        auto first = s.begin();
    auto last = std::prev(s.end()); // ชี้ไปยังสมาชิกตัวสุดท้ายได้อย่างปลอดภัย

    int sum = *first + *last;

    if (sum == k) {
        num++;
        s.erase(first);
        s.erase(last);
    } else if (sum > k) {
        s.erase(last);
    } else {
        s.erase(first);
    }
    }
    cout << num ;
}