#include <bits/stdc++.h>
using namespace std ;

class Puk {
    public:
    string name = "";
    double avg = 0 ;
    double sed = 0 ;
    int num = 0 ;
    int vote = 0 ;
};

int main(){
    vector<Puk> puks ;
    string name ;
    int allvote = 0 ;
    while(cin>>name){
        if (name == "END"){
            break;
        }
        Puk a ;
        a.name = name ;
        cin>>a.vote;
        allvote += a.vote ;
        puks.push_back(a);
    }
    int people = 0 ;
    
    for (auto& item : puks) {
        item.avg = ((double)item.vote / allvote) * 100; 
        
        item.num = floor(item.avg);
        people += item.num;
        
        item.sed = item.avg - item.num;
    }

    while (people < 100)
    {
        sort(puks.begin(),puks.end(),[](Puk a , Puk b){
            if(a.sed == b.sed){
                return a.vote > b.vote ;
            }
            return a.sed > b.sed ;
        });
        puks.front().num++;
        puks.front().sed = 0 ;

        people++;
    }
    
    sort(puks.begin(),puks.end(),[](Puk a , Puk b){
            if(a.num == b.num){
                return a.vote > b.vote ;
            }
            return a.num > b.num ;
        });
    for(auto item : puks){
        if(item.num > 0 ){
            cout << item.name << " " << item.num << " " << item.vote << endl ;
        }
    }
}