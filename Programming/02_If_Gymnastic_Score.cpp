#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double More(double a, double b){
    return a > b ? a : b ;
}

double Less(double a,double b){
    return a < b ? a : b ;
}

int main(){
    double a ,b,c,d ;
    cin >> a >> b >> c >> d ;
    double max = More(More(More(a,b),c),d);
    double min = Less(Less(Less(a,b),c),d);
    double sum = a+b+c+d -min - max ;
    cout<< round ((sum / 2.0) * 100.) / 100.0;
}