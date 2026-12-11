#include <bits/stdc++.h>
using namespace std ;

class Student{
    public:
    string id = "";
    double grade = 0.0 ;
    vector<string> wicha ;
    string cls = "";

};

int main(){
    map<string,int> pak ;
    int n ;
    cin >> n ;
    for(int i = 0 ; i < n;i++){
        string txt ;
        int a ;

        cin >> txt >> a ;
        pak[txt] = a ;
    }

    int m ; 
    cin >> m ;
    vector<Student> nisit ;
    for(int i = 0 ; i < m ;i++){
        Student st ;

        cin >> st.id >> st.grade ;
        for(int j = 0 ; j < 4 ;j++){
            string s  ;
            cin >> s;
            st.wicha.push_back(s);
        }
        nisit.push_back(st);
    }

    sort(nisit.begin(),nisit.end(),[](Student a , Student b){
        return a.grade > b.grade ;
    });

    for( Student &item : nisit){
        while(item.cls == ""){
            if(pak[item.wicha.front()] > 0){
                pak[item.wicha.front()] -= 1 ;
                item.cls = item.wicha.front() ;
            }else{
                item.wicha.erase(item.wicha.begin());
            }
        }
    }

    sort(nisit.begin(),nisit.end(),[](Student a , Student b){
        return a.id < b.id ;
    });

    for (Student st : nisit){
        cout << st.id << " " << st.cls << endl ;
    }

}