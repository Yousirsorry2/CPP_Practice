#include <iostream>
#include <string>

using namespace std;

int main() {
    string id12;
    cin>>id12;

    int sum = 0;
    
    for (int i = 0; i < 12; i++) {
        int digit = id12[i] - '0';
        sum += (13 - i) * digit;
    }

    int check_digit = (11 - (sum % 11)) % 10;

    cout << id12[0] << "-"
         << id12.substr(1, 4) << "-"
         << id12.substr(5, 5) << "-"
         << id12.substr(10, 2) << "-"
         << check_digit << endl;

    return 0;
}