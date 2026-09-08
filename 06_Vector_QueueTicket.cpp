#include <bits/stdc++.h>
using namespace std ;

int n,t = 0 ;
pair<int,int> start = {0,0} ;



int main(){
    int d ;
    cin >> d ;
    string command ;
    vector<pair<int,int>> Q ;
    int y = 0 ;
    vector<pair<int,int>> avg_info  ;
    int all_dt = 0 ;
    bool first  = true ;
    int index = -1 ;
    for (int i = 0 ; i < d ; i++){
        
        cin>>command ;
        if(command == "reset"){
            int a ;
            cin >> a ;
            n = a ;
            start = {n,0};
        }else if (command == "new"){
            
            int time ;
            cin >> time ;
            if(first){
                avg_info.push_back({time , 0});
            }
            Q.push_back({n,time});
            cout << ">> ticket " << Q.back().first<<endl;
            n++;
        
        }else if (command == "next"){

            cout <<">> call "<< Q.front().first << endl ;
            
            start = Q.front();
            Q.erase(Q.begin());
            index++;

        }else if (command == "order"){
            int quition ;
            cin >> quition ;
            int dt = 0; 
            dt = quition - start.second;
            cout <<">> qtime " << start.first << " " << dt <<endl;
            y++;
            avg_info[index].second = quition ;

        }else if (command == "avg_qtime"){

            double avg = 0 ;
            for(auto item : avg_info){
                if(item.second > 0){
                    
                    avg += (item.second - item.first) ;
                }
            }
            avg /= y ;
            cout <<">> avg_qtime "<< ((round(avg * 100)) / 100) << endl;
        }
    }
    
}
