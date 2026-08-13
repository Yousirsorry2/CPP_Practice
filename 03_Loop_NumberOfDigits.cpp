#include <iostream>
#include <cmath>
using namespace std;

typedef unsigned long long ll;

void Check(ll end, ll* value) {

    if (end <= 0) {
        return;
    }

    ll p = 1;
    ll digit = 1;

    while (p * 10 <= end) {
        *value += 9 * p * digit;

        p *= 10;
        digit++;
    }

    *value += (end - p + 1) * digit;
}
int main() {
    ll start, end;
    ll numStart = 0;
    ll numEnd = 0;

    cin >> start >> end;
    Check(end, &numEnd);
    if (start > 0) {
        Check(start - 1, &numStart);
    }
    if (start == 0){
        numEnd++ ;
    }
    cout << numEnd - numStart;

    return 0;
}