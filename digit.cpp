#include <iostream>
#include <string>
using namespace std;

long gcd(long a, long b){
    if(b==0) return a;
    return gcd(b,a%b);
}

int main(){
    // all - maisom / 9(som)*10(maisom)
    string a,b,c;
    cin>>a>>b>>c;
    int num = stoi(a) ;
    int maisom = stoi(b) ;
    int som = stoi(c) ;
    string denom_str = string(c.length(), '9') + string(b.length(), '0');
    long long lang = stol(denom_str);
    long bon = stoi(b+c) - stoi(b);
    bon += (num * lang);
    long hrm = gcd(bon, lang);
    cout << bon/hrm << " / " << lang/hrm << endl;
    return 0;
}