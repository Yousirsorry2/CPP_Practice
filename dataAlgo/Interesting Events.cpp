#include <bits/stdc++.h>
using namespace std;
typedef pair<long long, int> pli;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k, question;
    if (!(cin >> n >> k )) return 0;

    vector<pli> events;
    events.reserve(2 * n);

    for (int i = 0; i < n; i++) {
        long long start_day, end_day;
        cin >> start_day >> end_day;
        events.push_back({start_day, 1});
        events.push_back({end_day + 1, -1}); // ปลอดภัยไม่ล้นแน่นอนเพราะใช้ long long
    }
  
    cin >> question ;
    sort(events.begin(), events.end());

    vector<pli> save;
    save.push_back({LLONG_MIN, 0}); // ตัวกั้นขอบซ้ายสุด กัน --it หลุดขอบ 100%

    int current = 0;
    for (int i = 0; i < (int)events.size(); ) {
        long long day = events[i].first;
        while (i < (int)events.size() && events[i].first == day) {
            current += events[i].second;
            i++;
        }
        save.push_back({day, current});
    }

    while (question--) {
        long long num;
        cin >> num;
        auto it = upper_bound(save.begin(), save.end(), make_pair(num, INT_MAX));
        --it;
        cout << ((it->second >= k) ? "YES\n" : "NO\n");
    }

    return 0;
}