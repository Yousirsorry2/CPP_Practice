#include<bits/stdc++.h>
using namespace std ;

int main(){
    string value = "";
    string s ;
    int sed = 0 ;
    while (cin >> s)
    {
        if(s == "END"){
            break;
        }
        string save = value;
        
        value = "";

        //cout << s <<endl;
        int i = s.size()-1 ;
        int j = save.size()-1;
        while(i >=0 || sed > 0 ||j >= 0){

            int all = sed ;
            if(i >= 0){
                all += s[i]-'0';
            }

            if(j >= 0){
                all += save[j]-'0';
            }

            //cout << all << endl;
            value += ( all%10 + '0');
            sed = all/10; 
            
            i--;
            j--;
        }

        reverse(value.begin(),value.end());
    }
    
    cout << value<<endl ;
}