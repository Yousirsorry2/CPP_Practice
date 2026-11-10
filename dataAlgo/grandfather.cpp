#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(0);

    int n, m;
    cin >> n >> m;

    unordered_map<long long, long long> rel;
    rel.reserve(n * 2);
    rel.max_load_factor(0.5);

    for (int i = 0; i < n; i++) {
        long long f, s;
        cin >> f >> s;
        rel[s] = f;
    }

    while (m--) {
        long long a, b;
        cin >> a >> b;
        //cerr << "n=" << n << " m=" << m << " a=" << a << " b=" << b << "\n";
        if (a == b) { cout << "NO\n"; continue; }

        auto ia = rel.find(a), ib = rel.find(b);
        if (ia == rel.end() || ib == rel.end()) { cout << "NO\n"; continue; }

        long long f1 = ia->second, f2 = ib->second;
        //if (f1 == f2) { cout << "NO\n"; continue; }   // พี่น้องแท้

        auto pa = rel.find(f1), pb = rel.find(f2);
        if (pa == rel.end() || pb == rel.end()) { cout << "NO\n"; continue; }

        cout << (pa->second == pb->second ? "YES" : "NO") << "\n";
    }
    return 0;
}