#include <iostream>
#include <string>

using namespace std;

int main() {
    string a;
    getline(cin, a);

    string s;
    getline(cin, s);

    int num = 0;
    string word = "";

    for (int i = 0; i <= s.size(); i++) {

        if (i == s.size() ||
            s[i] == ' ' ||
            s[i] == '"' ||
            s[i] == '\'' ||
            s[i] == '(' ||
            s[i] == ')' ||
            s[i] == ',' ||
            s[i] == '.') {

            if (word == a) {
                num++;
            }

            word = "";
        }
        else {
            word += s[i];
        }
    }

    cout << num;

    return 0;
}