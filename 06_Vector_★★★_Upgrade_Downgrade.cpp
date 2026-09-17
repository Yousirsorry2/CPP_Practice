#include <bits/stdc++.h>
using namespace std ;

int main(){

    vector<pair<string,string>> grades = {
        {"A" ,"A"},
        {"B+","A"},
        {"B", "B+"},
        {"C+","B"},
        {"C", "C+"},
        {"D+","C"},
        {"D", "D+"},
        {"F" ,"D"}
    } ;
    
    int n ;
    std ::cin >> n ;
    vector <pair<string,string>> info(n) ;
    for(int i = 0 ; i < n ; i++){
        string z,x ;
        std ::cin >> z >> x ;
        info[i] = {z,x} ;
    }
    string s ;
    while (std ::cin >> s){
        if(s == "-1"){
            break;
        }
        string id_Upgrade = s.substr(0,s.size()-1);
        char operater = s[s.size()-1];
        if (operater == '+'){
            for(auto &[id,grade] : info){
                if(id == id_Upgrade){
                    for(auto [start,end] : grades){
                        if(start == grade){
                            grade = end ;
                            cout <<"+"<< id << " " << grade << endl ; 
                            break; 
                        }
                    }
                    break;
                }
            }
        }else{
            for(auto &[id,grade] : info){
                if(id == id_Upgrade){
                    for(auto [start,end] : grades){
                        if(end == grade){
                            grade = start ;
                            cout <<"-"<< id << " " << grade << endl ;
                            break; 
                        }
                    }
                    break;
                }
            }
        }
    }

    sort(info.begin(),info.end(),[](pair<string,string> a , pair<string,string> b){
        map<string,int> points = {
        {"A" ,1},
        {"B+",2},
        {"B", 3},
        {"C+",4},
        {"C", 5},
        {"D+",6},
        {"D", 7},
        {"F" ,8}
    } ;

        return points[a.second] < points[b.second] ;

    });

    for(auto &[id,grade] : info){
        cout << id << " " << grade << endl;
    }

}