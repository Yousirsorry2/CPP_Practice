#include <bits/stdc++.h>
using namespace std ;

class Student{
    public:
    string id ;
    double grade ;
    int kid ;
    double money ;

};

int main(){
    vector<Student> nisit ;
    vector<Student> q ;
    vector<Student> wait ;
    vector<Student> unq ;
    string id = "";
    while(cin >> id){
        if(id == "END"){
            break;
        }
        Student x ;
        x.id = id ;
        cin >> x.grade >> x.kid >> x.money;
        nisit.push_back(x);
    }

    for( Student s : nisit){
        if(s.grade >= 3.75 && s.money <= 300000){
            q.push_back(s);
        }else if(s.grade >= 3.50 && s.kid >= 100){
            wait.push_back(s);
        }else{
            unq.push_back(s);
        }
    }


    sort(q.begin(),q.end(),[](Student a, Student b){
            if(a.grade == b.grade){
                
                if(a.money == b.money){
                    return a.id < b.id ;
                }

                return a.money < b.money ;

            }
        return a.grade > b.grade ;
    });

    sort(wait.begin(),wait.end(),[](Student a, Student b){
            if(a.grade == b.grade){

                if(a.kid == b.kid){
                    return a.id < b.id ;
                }

                return a.kid > b.kid ;

            }
        return a.grade > b.grade ;
    });

    sort(unq.begin(),unq.end(),[](Student a, Student b){
        return a.id < b.id ;
    });
    if(!q.empty()){
        cout << "Qualified" <<endl;
        for(auto a : q){
            cout << a.id <<endl;
        }
    }
    if(!wait.empty()){
        cout << "Waiting List" << endl;
        for(auto a : wait){
            cout << a.id <<endl;
        }
    }
    if(!unq.empty()){
        cout << "Unqualified" << endl;
        for(auto a : unq){
            cout << a.id <<endl;
        }
    }
}
