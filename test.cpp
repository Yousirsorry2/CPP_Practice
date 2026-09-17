#include <bits/stdc++.h>

using namespace std;

int main() {
  vector<int> a = {1,2,3};
  tuple<int,int,double> b = {1,2,3};
  cout<<get<1>(b);
  pair<int,string> p = {1,"apple"};
  auto &[num,name]= p ;
}