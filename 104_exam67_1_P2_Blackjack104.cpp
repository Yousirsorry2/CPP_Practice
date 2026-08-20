#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <cmath>

using namespace std;


map<string,int>  mm = {
    {"2",2},
    {"3",3},
    {"4",4},
    {"5",5},
    {"6",6},
    {"7",7},
    {"8",8},
    {"9",9},
    {"10",10},
    {"J",10},
    {"Q",10},
    {"K",10},

};

int Point(vector<string> arr ){
    int sum = 0;
    int n = 0;
    for ( auto i : arr){
        if (i == "A") {
            n++;
            continue;
        }
            sum += mm[i] ;
    }
    sum += n;

    while (n > 0 && sum + 10 <= 21) {
        sum += 10;
        n--;
    }
    
    
    return sum ;
}

int main(){
    int na,nb ;
    cin >> na >>nb ;
    vector<string> a(na);
    vector<string> b(nb);
    for(int i = 0 ; i < na ;i++){
        cin >> a[i];
    }

    for (int i = 0 ; i< nb ; i++){
        cin >> b[i];
    }

    int pa = Point(a);
    int pb = Point(b);

    if (pa > 21 && pb > 21 ){
        cout << "Draw" << endl << pa << " " << pb ;
    }else if (pa == pb){
        cout << "Draw" << endl << pa << " " << pb ;
    }else if (pa > 21){
        cout << "B" << endl << pa << " " << pb ;
    }else if (pb > 21){
        cout << "A" << endl << pa << " " << pb ;
    }else if ( 21 - pa < 21 - pb ){
        cout << "A" << endl << pa << " " << pb ;
    }else {
        cout << "B" << endl << pa << " " << pb ;
    }

}