#include<bits/stdc++.h>
using namespace std;

int all = 0 ;

void recursive(string txt ,string txt2, int n){
    if(txt.length() == n && txt2.length() == n){
        all++;
        all = all%100000007;
        return ;
    }
    if(txt.length() == n){
    // เช็กแนวตั้ง (แถวบนต้องเป็น '0') และ เช็กแนวนอน (ว่าง หรือ ตัวก่อนหน้าเป็น '0')
        if(txt[txt2.length()] == '0' && (txt2.empty() || txt2.back() == '0')){
            recursive(txt, txt2 + "0", n);
            recursive(txt, txt2 + "1", n);
        }else{
            recursive(txt, txt2 + "0", n);
        }
        return;
    }
    if(txt == "" || txt[txt.length()-1] == '0'){
        recursive(txt + "0",txt2, n);
        recursive(txt + "1",txt2, n);
    }else{
        recursive(txt + "0",txt2, n);
    }
    return ;

}

int main(){
    int n;
    cin >> n ;
    recursive("" ,"", n);
    cout << all ;
}