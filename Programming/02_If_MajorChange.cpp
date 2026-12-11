#include <iostream>
#include <string>
using namespace std;

class Student{
    public:
    string id ;
    double Gpax ;
    char ComProg;
    char cal1;
    char cal2;
    bool First = false ;
    bool Second = false ;
};

bool Check(char a , char b ){
    return a-b <= 0 ? true : false ;
}

int main(){

    Student a  , b ;
    cin >> a.id >> a.Gpax >> a.ComProg >> a.cal1 >> a.cal2 ;
    cin >> b.id >> b.Gpax >> b.ComProg >> b.cal1 >> b.cal2 ;

    a.First = Check(a.ComProg , 'A') && Check(a.cal1 , 'C') && Check(a.cal2 , 'C');
    b.First = Check(b.ComProg , 'A') && Check(b.cal1 , 'C') && Check(b.cal2 , 'C');
    
    if (a.First && b.First){

        string Winner ;

        if (a.Gpax == b.Gpax){

            if (a.cal1 == b.cal1){
                
                if (a.cal2 == b.cal2){
                    Winner = "Both" ;
                }
                else{
                    Winner = a.cal2 < b.cal2 ? a.id : b.id ;
                }
            }else{
                Winner = a.cal1 < b.cal1 ? a.id : b.id ;
            }

        }else{
            Winner = a.Gpax > b.Gpax ? a.id : b.id ;
        }

        cout << Winner ;

    }else if (a.First){
        cout << a.id;
    }else if (b.First){
        cout << b.id;
    }else{
        cout<< "None";
    }


    return 0 ;
}