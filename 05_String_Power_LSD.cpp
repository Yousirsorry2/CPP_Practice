#include <iostream>
#include <string>
#include <cmath>
using namespace std ;

void Harn (string *arr , int n ){
    
}

int main(){
    string a , n;
    while(cin >> a >> n){

        if (n == "0"){
            cout<<"1"<<endl;
            continue;
        }
        int num = a[a.size()-1] - '0';
        int loop = 1 ;
        int start = num ;
        while( true ){
            start = (start*num)%10;
            if (start == num){
                break;
            }
            loop ++ ;
        }
        //cout << loop;
        int value = 0 ;
        for(int i = 0 ;i < n.size();i++){
            value += n[i] - '0';
            if ( value > loop ){
                //cout <<endl << value << " " << loop << " "<< (value / loop) <<endl  ;
                value %=  loop;
            }
            if (i != n.size() -1)value*=10;
        }
        int Tod = (pow(num  , loop + value));
        cout << Tod%10 <<endl;
    }
}