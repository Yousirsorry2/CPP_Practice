#include <bits/stdc++.h>
using namespace std ;

class Student{
    public:
    string id;
    double grade ;
    vector<string> want ;
    string cls = "";

};

int main (){
    int n ;
    cin >> n ;
    map<string,int> sj ;
    for(int i = 0 ; i <  n ;i++){
        string name ;
        int num ;
        cin >> name >> num ;
        sj[name]= num ;
    }
    int ns;
    cin >> ns ;
    
    vector<Student> nisit ;
    for(int i = 0 ; i< ns;i++){
        Student a ;
        cin >> a.id >> a.grade;
        for(int i = 0 ; i < 4 ;i++){
            string b ;

            cin>>b;
            a.want.push_back(b);
        }
        //cout << a.id << endl ;
        nisit.push_back(a);
    }

    sort(nisit.begin(),nisit.end(),[](Student a , Student b){
        return a.grade > b.grade ;
    });
    
    for(Student &a : nisit){
        while(a.cls == ""){
            if(sj[a.want.front()] > 0 ){
                sj[a.want.front()] -= 1;
                a.cls = a.want.front();
            }else{
                a.want.erase(a.want.begin());
            }
        }
        //cout << a.id << " " << a.cls ;
    }

    sort(nisit.begin(),nisit.end(),[](Student a , Student b){
        return a.id < b.id ;
    });

    for(auto a : nisit){
        cout << a.id << " "<<a.cls <<endl ;
    }

}