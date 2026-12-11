#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

class Lift{
    public:
        int name ; 
        int start ;
        int end ;


};

class Person{
    public:
        int start ;
        int end ;
};

int main(){

    int n ;
    cin>> n ;
    Lift lift[n];
    for(int i = 0; i < n; i++){
        cin>> lift[i].name >> lift[i].start >> lift[i].end;
    }
    int m ;
    cin>> m ;
    Person pp[m];
    for(int i = 0; i < m; i++){
        cin >> pp[i].start >> pp[i].end;
    }
    
    for (int i = 0 ; i < m ; i++){
        pair<int,int> p = {1e9, 1e9};
        int count[n] = {0};
        for (int j=0;j<n; j++){
            if ((lift[j].start <= lift[j].end &&
                pp[i].start >= lift[j].start &&
                pp[i].start <= lift[j].end && 
                (lift[j].end > lift[j].start) 
                && (pp[i].end > pp[i].start)) 
                || (lift[j].start >= lift[j].end 
                && pp[i].start <= lift[j].start && 
                pp[i].start >= lift[j].end && 
                (lift[j].end < lift[j].start) 
                && (pp[i].end < pp[i].start)) ){
                count[j] = abs(lift[j].end - pp[i].end);
            }else{
                count[j] = abs(pp[i].start - lift[j].end);
                count[j] += abs(pp[i].start - pp[i].end);
            }

        }
        for (int j=0;j<n; j++){
            if (count[j] <= p.second ){
                if (count[j] == p.second){
                    p.first = lift[j].name <  p.first ?  lift[j].name  :  p.first;
                }else{
                    p.first = lift[j].name;
                }
                
                p.second = count[j];

            }
        }
        cout<< ">> " << p.first << endl;
    }



    return 0;
}