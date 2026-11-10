#include <bits/stdc++.h>
using namespace std ;

class Student{
    public:
    string id;
    double grade ;
    int hour ;
    int money ;
};

int main(){
    string id ;
    vector<Student> nisit ;
    vector<Student> p;
    vector<Student> wait;
    vector<Student> no;
    while(cin >> id){
        if(id == "END")break;
        Student a;
        a.id = id ;
        cin >> a.grade >> a.hour >> a.money;
        nisit.push_back(a);
    }
    for( Student item : nisit){
        if(item.grade >= 3.75 && item.money <= 300000){
            p.push_back(item);
        }else if(item.grade >= 3.50 && item.hour >= 100){
            wait.push_back(item);
        }else{
            no.push_back(item);
        }
    }
    sort(p.begin(),p.end(),[](Student a , Student b){
        if(a.grade == b.grade){
            if(a.money == b.money){
                return a.id < b.id;
            }
            return a.money < b.money;
        }
        return a.grade > b.grade ;
    });
    
    if(!p.empty()){
        cout << "Qualified"<<endl;
        for(auto item : p){
            cout << item.id << endl;
        }
    }
    sort(wait.begin(),wait.end(),[](Student a , Student b){
        if(a.grade == b.grade){
            if(a.hour == b.hour){
                return a.id < b.id;
            }
            return a.hour > b.hour;
        }
        return a.grade > b.grade ;
    });
    
    if(!wait.empty()){
        cout << "Waiting List"<<endl;
        for(auto item : wait){
            cout << item.id << endl;
        }
    }
    
    sort(no.begin(),no.end(),[](auto a, auto b){
        return a.id < b.id;
    });

    if(!no.empty()){
        cout << "Unqualified"<<endl;
        for(auto item : no){
            cout << item.id << endl;
        }
    }


}