#include <bits/stdc++.h>
using namespace std ;

int main(){
    int n ;
    cin >> n ;
    long long arr[n];
    for(int i = 0 ; i < n ; i++){
        cin >>  arr[i];
    }
    for(auto a : arr){
        bool ok = false ;
        int y = 2 ;
        int k = 2 ;
        while((long long)y * y <= a){
           long long val = y; // เริ่มจาก y^1
                k = 1;
                while(val <= a){
                    if(val == a){
                        cout << k << endl;
                        ok = true;
                        break;
                    }
                    k++;
                    if(val > a / y) break;   // กันไม่ให้ val * y เกิน a จนล้น หรือคูณเกินความจำเป็น
                    val *= y;
                }
            if(ok)break;
            y++;
        }
        if(!ok)cout<<"NO"<<endl;
    }
}