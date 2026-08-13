#include <iostream>
#include <string>
using namespace std ;

int main(){
    string name[] = {
    "Robert",
    "William",
    "James",
    "John",
    "Margaret",
    "Edward",
    "Sarah",
    "Andrew",
    "Anthony",
    "Deborah"
    };

    string  nickname [] = {
        
    "Dick",
    "Bill",
    "Jim",
    "Jack",
    "Peggy",
    "Ed",
    "Sally",
    "Andy",
    "Tony",
    "Debbie"

    };

    int n;
    cin >> n ;
    string arr[4];
    for(int i = 0 ;i < n ; i++){
        cin >> arr[i];
    }
    
    for(int i = 0 ;i < n ; i++){
        bool print = false ;
        for (int j = 0 ; j < 10;j++){
            if ( arr[i] == name[j]){
                cout<<nickname[j]<<endl;
                print = true;
            }
        }
        for (int j = 0 ; j < 10;j++){
            if ( arr[i] == nickname[j]){
                cout<<name[j]<<endl;
                print = true;
            }
        }

        if (!print){
            cout << "Not found"<<endl;
        }
    }



}