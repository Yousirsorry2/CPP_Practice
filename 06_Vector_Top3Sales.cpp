#include<bits/stdc++.h>
using namespace std;

class Sale{
    public:
    double prince = 0;
    string name = "";
    int num = 0 ;
};

int main(){
    vector<Sale> sale ;
    string a ;
    while (cin >> a)
    {
        if(a == "END"){
            break;
        }
        Sale item ;
        item.name = a ;
        cin >> item.prince; 
        sale.push_back(item);
    }
    
    bool nosale = true ;
    vector<Sale> onsale ;
    while(cin >> a){
        if(a == "END")break;
        for(auto &item : sale){
            if (item.name == a){
                item.num++;
                if(nosale){
                    nosale = false ;
                }
            }
        }
    }

    for(auto item : sale){
        if (item.num > 0){
            onsale.push_back(item);
        }
    }

    if(nosale){
        cout << "No Sales";
    }else{
        sort(onsale.begin(),onsale.end(),[](Sale a , Sale b){
            if(a.num * a.prince ==  b.num * b.prince) {
                return a.name < b.name ;
            }
            return a.num * a.prince >  b.num * b.prince ;
        });
        
        // --- ส่วนที่แก้ไขเรื่องการแสดงผลทศนิยม ---
        for(int i = 0 ; i < (onsale.size() >= 3 ? 3 : onsale.size()); i++){
            double total = onsale[i].num * onsale[i].prince;
            
            cout << onsale[i].name << " ";
            
            // ใช้ floor() เพื่อปัดเศษลงและเช็คว่ามันเท่ากับค่าเดิมไหม (เพื่อดูว่าเป็นจำนวนเต็มหรือเปล่า)
            if (total == floor(total)) {
                // ถ้าเป็นจำนวนเต็ม (เช่น 50) บังคับโชว์ทศนิยม 1 ตำแหน่ง (50.0)
                cout << fixed << setprecision(1) << total << endl;
            } else {
                // ถ้ามีเศษทศนิยมอยู่แล้ว (เช่น 71.75) รีเซ็ตกลับเป็นโหมดปกติ (defaultfloat) แล้วปริ้นตามจริง
                cout << defaultfloat << total << endl; 
            }
        }
    }
    return 0;
}