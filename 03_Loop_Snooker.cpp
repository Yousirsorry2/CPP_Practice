#include <iostream>
#include <string>
#include <map>
#include <algorithm>

using namespace std;

void Check(string txt) {
    map<char, int> scoreTable = {
        {'R',1},
        {'Y',2},
        {'G',3},
        {'N',4},
        {'B',5},
        {'P',6},
        {'K',7}
    };

    // ลบช่องว่าง
    txt.erase(remove(txt.begin(), txt.end(), ' '), txt.end());

    if (txt.empty() || txt[0] != 'R') {
        cout << "WRONG_INPUT\n";
        return;
    }

    int score = 0;

    // ตรวจว่ามีตัวอักษรอื่นหรือไม่ พร้อมคิดคะแนน
    for (char c : txt) {
        if (scoreTable.count(c) == 0) {
            cout << "WRONG_INPUT\n";
            return;
        }
        score += scoreTable[c];
    }

    // หาตำแหน่ง R ตัวสุดท้าย
    
    // ลำดับที่ต้องตามหลัง R ตัวสุดท้าย
    string order = "YGNBPK";
    int i = 0;
    while (!txt.empty() ) {
        if (txt[0] == 'R' && txt[1] == 'R') {
            cout << "WRONG_INPUT\n";
            return;
        }
        if (txt[0] == 'R') {
            
            if (txt.size() > 1) {
                txt.erase(txt.begin());
                
                
            }
            txt.erase(txt.begin());
            continue;
        }
        if (txt[0] == order[i]) {
            txt.erase(txt.begin());
            i++;
        } else {
            cout << "WRONG_INPUT\n";
            return;
        }
    }


    cout << score << '\n';
}

int main() {
    int n;
    cin >> n;

    while (n--) {
        string txt;
        getline(cin >> ws, txt);
        Check(txt);
    }
}