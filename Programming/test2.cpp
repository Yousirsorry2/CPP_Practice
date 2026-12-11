#include <iostream>
#include <string>
using namespace std;

string tabToSpaces(string line) {
    int col = 0;
    string result = "";
    for (size_t i=0; i<line.length(); ++i) {
        char c = line[i];
        if ( i+1 < line.length() && c == '\\' && line[i+1] =='t'  ) {
            int n = 8-col;
            result.append(n, ' '); // ต่อ ' ' n ตัว
            col = 0 ;
            i++;
        } else {
            col = col + 1 > 8 ? 0 : col+1 ;
            result += line[i];
        }
    }
    return result;
}
int main() {
    string line; getline(cin, line);
    cout << tabToSpaces(line);
}