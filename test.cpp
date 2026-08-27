#include <iostream>
using namespace std;

int main() {
  int n; cin >> n;
  int a[n+1]; // จองเกิน เพื่อใส่ sentinel value
a[n] = a[n-1];
  for (int i=0; i<n; ++i) cin >> a[i];

  int mx_wlen = 0, wlen = 0;
  for (int i=1; i<n+1; ++i) {
    if (a[i-1] < a[i] && a[i] > a[i+1]) {
      wlen += 1;
    } else if (a[i-1] > a[i] && a[i] < a[i+1]) {
      wlen += 1;
    } else {
      if (wlen > 0) mx_wlen = max(mx_wlen, wlen+2);
      wlen = 0;
    }
  }
  cout << mx_wlen;
}