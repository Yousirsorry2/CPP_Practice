#include <iostream>
#include <vector>
using namespace std;
void reverse(vector<int> &v,vector<int>::iterator a,vector<int>::iterator b) {
    auto swapss = [](vector<int>::iterator c ,vector<int>::iterator d){
        int temp  = *c ;
        *c = *d ;
        *d = temp;
        return ;
    };
    auto l = a ;
    //cout << (*l) <<endl;
    
    auto r = b;
    r--;
    
    while(l<r){
        swapss(l,r);
        l++;
        r--;
    }
    return ;
}
int main() {
 //read input
    int n,a,b;
    cin >> n;
    vector<int> v;
    for (int i = 0;i < n;i++) {
    int c;
    cin >> c;
    v.push_back(c);
    }
    cin >> a >> b;
    //call function
    reverse(v,v.begin()+a,v.begin()+b+1);
    //display content of the vector
    for (auto &x : v) {
    cout << x << " ";
    }
    cout << endl;
}