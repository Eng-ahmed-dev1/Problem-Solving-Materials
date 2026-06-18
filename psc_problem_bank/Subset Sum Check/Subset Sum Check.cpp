#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n; long long t; cin >> n >> t;
    vector<long long> a(n);
    for (auto& x : a) cin >> x;

    bool found = false;
    for (int mask = 0; mask < (1 << n); mask++) {
        long long sum = 0;
        for (int i = 0; i < n; i++)
            if (mask >> i & 1) sum += a[i];
        if (sum == t) { found = true; break; }
    }
    cout << (found ? "YES" : "NO") << "\n";
    return 0;
}