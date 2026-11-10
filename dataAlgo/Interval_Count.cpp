#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
typedef long long ll;

int main() {
    // ปิด I/O Sync เพื่อความเร็วสูงสุด
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n, m, k;
    if (!(cin >> n >> m >> k)) return 0;

    vector<ll> num(n);
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    // ต้องเรียงลำดับข้อมูลก่อนทำ Binary Search
    sort(num.begin(), num.end());

    for (int i = 0; i < m; i++) {
        ll p;
        cin >> p;

        ll x = p - k; // ขอบล่าง
        ll y = p + k; // ขอบบน
        auto it_left = lower_bound(num.begin(), num.end(), x);
        auto it_right = upper_bound(num.begin(), num.end(), y);
        ll count = it_right - it_left; // ได้จำนวนตัวทันที ไม่ต้อง +1
        cout << count << " ";
    }
    cout << "\n";

    return 0;
}