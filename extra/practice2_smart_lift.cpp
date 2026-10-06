#include <bits/stdc++.h>
using namespace std ;

class Lift {
public:
    int start;
    int end;
    int name;
};

class Person {
public:
    int start;
    int end;
};

int Direction(int start,int end){
    //up
    if(start < end){
        return 1 ;
    }
    //down
    if(start > end){
        return 2 ;
    }
    return 0 ;
}

int main(){
    int n ;
    cin >> n ;
    vector<Lift> lifts(n);

    for (int i = 0; i < n; i++) {
        cin >> lifts[i].name
            >> lifts[i].start
            >> lifts[i].end;
    }

    int m;
    cin >> m;
    sort(lifts.begin(),lifts.end(),[](Lift a , Lift b){
        return a.name < b.name ;  
    });
    vector<Person> people(m);

    for (int i = 0; i < m; i++) {
        cin >> people[i].start
            >> people[i].end;
    }

    for(int i = 0 ; i < m ;i++){
        pair<int,int> best = {0,1e9};
        for(int j = 0 ; j < n ;j++){

            int lifeDir = Direction(lifts[j].start , lifts[j].end);
            int peopleDir = Direction(people[i].start,people[i].end);
            int point = 0 ;
            if(lifeDir == peopleDir &&
                people[i].start <= max(lifts[j].start,lifts[j].end) &&
                people[i].start >= min(lifts[j].start,lifts[j].end)){

                if(people[i].end <= max(lifts[j].start,lifts[j].end) &&
                    people[i].end >= min(lifts[j].start,lifts[j].end)){
                    point = 0 ;
                }else{
                    point = abs(people[i].end - lifts[j].end);
                }
            }else{
                point = abs(people[i].start - lifts[j].end) + abs(people[i].end - people[i].start);
            }
            if(point < best.second){
                best.second = point ;
                best.first = lifts[j].name ;
            }
            //cout << lifts[j].name << " " << point <<endl ;
        }
        cout <<">> "<< best.first <<endl;
    }
}