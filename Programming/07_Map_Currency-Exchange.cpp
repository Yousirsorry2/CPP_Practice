#include <bits/stdc++.h>
using namespace std ;
int main(){
    map<string,double> thb = {{"THB", 1.0}};
    int n ;
    cin >> n;
    for(int i = 0 ; i < n;i++){
        string a ;
        double b ;
        cin >> a >> b;
        thb[a] = b ;
    }
    double num;
    cin >> num ;
    string def ;
    cin >> def ;
    string th ;
    cout << num << " " << def ;
    while (cin >> th)
    {
        double now = ((num * thb[def]) / thb[th]);
        cout << " -> " << int(now) << " " << th ;
        num = int(now) ;
        def = th ;
    }
}