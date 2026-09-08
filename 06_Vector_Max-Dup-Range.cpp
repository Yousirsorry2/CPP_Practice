#include <bits/stdc++.h>
using namespace std ;

class Save {
    public :
    int Num ;
    int Dup ;
    int startindex ;
    int endindex ;

};

int main(){
    vector <Save> pp ;
    pair <int,int> p ;
    vector <int> b ;
    int n = 1 ;
    int save = -1 ;
    int a ;
    while (cin >> a )
    {
        if (a == -1 )break;
        b.push_back(a);
    }

    int Max = -1 ;
    int start = 0 ;
    for(int i = 0 ; i < b.size();i++){
        if (b[i] == b[i+1] && i+1 < b.size()){
            n++;
        }else{
            if (Max < n){
                Max = n ;
            }
            Save test ;
            test.Num = b[i];
            test.Dup = n ;
            test.startindex = start;
            test.endindex = i+1 ;
            pp.push_back(test);
            n = 1 ;
            start = i+1 ;
        }
    }
    sort(pp.begin(),pp.end(),[](auto a , auto b){
        if(a.Num == b.Num){
            return a.startindex < b.startindex ;
        }
        return a.Num < b.Num ;
    });
    
    for (auto c : pp){
        if(c.Dup == Max){
            cout << c.Num <<" --> x [ "<< c.startindex <<" : "<< c.endindex << " ]"<<endl;
        }
    }
}