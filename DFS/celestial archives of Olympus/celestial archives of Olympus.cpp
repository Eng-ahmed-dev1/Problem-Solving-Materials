#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // الأعداد الأولية < 100
    vector<int> primes = { 2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,
                          53,59,61,67,71,73,79,83,89,97 };

    set<long long> s;
    s.insert(1); // نبدأ بالرقم 1

    vector<long long> divineNumbers;

    // نولد أول 100,000 Divine Numbers بالترتيب
    while (divineNumbers.size() < 100000) {
        long long x = *s.begin(); s.erase(s.begin());
        divineNumbers.push_back(x);

        for (int p : primes) {
            long long y = x * p;
            if (y <= 2000000) s.insert(y);
        }
    }

    int Q; cin >> Q;
    while (Q--) {
        int K; cin >> K;
        cout << divineNumbers[K - 1] << "\n"; // K-th Divine Number
    }
}