
#include <iostream> 
#include <vector>
using namespace std;
vector<string> split(string line, char delimiter) {
    vector<string> a ;
    a.push_back("");
    bool b = true ;
    for (auto c : line){
        if(c == delimiter){
            a.push_back("");
            
        }else{
            a.back() += c;
        }
    }

    for (int i = 0 ; i < a.size();i){
        if(a[i] == ""){
            a.erase(a.begin()+i);
        }else{
            i++;
        }
    }

    return a ;
// เขียนคําสั่งในฟังก์ชันนี้เท่านั้น ไม่เปลี่ยนแปลงคําสั่งอื่น ๆ นอกฟังก์ชันนี้
}
int main() {
    string line;
    getline (cin, line);
    string delim;
    getline (cin, delim);
    for (string e : split (line, delim[0])) {
    cout << '('<< e << ")";
    }
}