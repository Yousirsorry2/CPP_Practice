#include <iostream>
#include <cmath>
#include <string>
using namespace std;

long gcd(long a, long b){
    if(b==0) return a;
    return gcd(b,a%b);
}

int main(){
    // all - maisom / 9(som)*10(maisom)
    string a 
    , b 
    , c ; 
    cin>>a>>b>>c;
    long lang =( pow(10,c.length()) - 1 )*( (pow(10,b.length())));
    int bon = stoi((b+c));
    
    long sum = stol(a) * lang ;
    bon -= stoi(b);
    int all = bon + sum ;
    int harn = gcd(all , lang);
    cout << all/harn <<" / "<< lang/harn <<endl;;


}