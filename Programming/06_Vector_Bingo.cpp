//10.31
#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <utility>

using namespace std ;

vector<vector<int>> arr  = {
    {0,0,0,0,0},
    {0,0,0,0,0},
    {0,0,1,0,0},
    {0,0,0,0,0},
    {0,0,0,0,0}
};

int row ;
int column ;


bool RowCheck(){
    
    for (int i = 0 ; i < 5 ; i++){
        bool check = true ;
        for (int j = 0 ; j < 5 ; j++){
            if(arr[i][j] != 1){
                check = false ;
                break;
            }
        }
        if (check){
            row = i ;
            return check ;
        }
    }
    
    return false ;
}
bool CollumnCheck(){
    
    for (int i = 0 ; i < 5 ; i++){
        bool check = true ;
        for (int j = 0 ; j < 5 ; j++){
            if(arr[j][i] != 1){
                check = false ;
                break;
            }
        }
        if (check){
            column = i ;
            return check ;
        }
    }
    
    return false ;
}
bool DiaCheck(){
    bool check = true ;
    for (int i = 0 ; i < 5 ; i++){
        if(arr[i][i] != 1){
            check = false ;
            break;
        }
            
    }
    return check;
}
bool DiaCheck2(){
    bool check = true ;
    for (int i = 0 ; i < 5 ; i++){
        if(arr[4-i][i] != 1){
            check = false ;
            break;
        }
    }
    return check ;
}

bool Check(){
    return  RowCheck() || CollumnCheck() || DiaCheck() || DiaCheck2();
}

int main(){
    string s ;
    getline(cin , s) ;
    

    vector<map<string,int>> mm(5) ;
    string a;
    for(int i = 0 ; i < 5 ; i++){
        for (int j = 0 ; j < 5 ; j++){
            cin >> a ;
            mm[j][a] = i ;
        }
        int x ;
    }
    string input ;
    int im = 0 ;
    int ij = 0 ;
    int all = 0 ;
    int save = -1 ;
    while (cin >> input){
        if(input == "-1"){
            break;
        }
        if(input[0] == 'B'){
            im = 0 ;
        }else if(input[0] == 'I'){
            im = 1 ;
        }else if(input[0] == 'N'){
            im = 2 ;
        }else if(input[0] == 'G'){
            im = 3 ;
        }else {
            im = 4 ;
        }

        input.erase(input.begin());
        all++;
        if (mm[im].find(input) == mm[im].end())continue;
        ij = mm[im][input];
        arr[im][ij] = 1 ;
        
        if(Check() && save == -1 )save = all;
        // for(int i = 0 ; i < 5 ; i++){
        //     for(auto [k,v] : mm[i]){
        //         cout << k <<" ";
        //     }
        //     cout << endl ;
        // }
        
    }

    bool rowwin = RowCheck() ;
    bool collunWin = CollumnCheck();
    bool diaWin = DiaCheck();
    bool diaWin2 = DiaCheck2();
    cout << save << endl;
    if (rowwin){
        
        for (int j = 0 ; j < 5 ; j++){

            auto it = mm[j].begin();
            while(it->second != row )it++;
            if(it->first == "*")continue;

            if(j == 0){
            cout << 'B' ;
            }else if(j == 1){
            cout << 'I' ;
            }else if(j == 2){
            cout << 'N' ;
            }else if(j == 3){
            cout << 'G' ;
            }else {
                cout << 'O';
            }
            cout << it->first ;
            if (j<4){
                std::cout << ", ";
            }
        }
        cout <<endl ;
    }
    if (collunWin){
        
        for (int j = 0 ; j < 5 ; j++){
            auto it = mm[column].begin();
            while(it->second != j )it++;
            if(it->first == "*")continue;
            if(column == 0){
            cout << 'B' ;
            }else if(column == 1){
            cout << 'I' ;
            }else if(column == 2){
            cout << 'N' ;
            }else if(column == 3){
            cout << 'G' ;
            }else {
                cout << 'O';
            }
            cout << it->first ;
            if (j<4){
                cout << ", ";
            }
        }
        cout <<endl ;
    }
    if (diaWin){
        for (int i = 0 ; i < 5 ; i++){
            auto it = mm[i].begin();
            while(it->second != i )it++;
            if(it->first == "*")continue;

            if(i == 0){
            cout << 'B' ;
            }else if(i == 1){
            cout << 'I' ;
            }else if(i == 2){
            cout << 'N' ;
            }else if(i == 3){
            cout << 'G' ;
            }else {
                cout << 'O';
            }
            cout << it->first ;
            if (i<4){
                cout << ", ";
            }
        }
        cout <<endl ;
    }
    if (diaWin2){
        for (int i = 0 ; i < 5 ; i++){
            auto it = mm[i].begin();
            while(it->second != (4-i) )it++;
            if(it->first == "*")continue;

            if(i == 0){
            cout << 'B' ;
            }else if(i == 1){
            cout << 'I' ;
            }else if(i == 2){
            cout << 'N' ;
            }else if(i == 3){
            cout << 'G' ;
            }else {
                cout << 'O';
            }
            cout << it->first ;
            if (i<4){
                cout << ", ";
            }
        }
    }
}