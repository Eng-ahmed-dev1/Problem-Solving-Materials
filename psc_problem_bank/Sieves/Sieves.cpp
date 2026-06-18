#include <iostream>
#include <vector>
using namespace std;
vector<int> primn(int n, int t) {
	vector<bool> prime(t + 1, true);
	vector<int>p;
	prime[0] = prime[1] = false;
	for (int i = 2; i * i <= t; i++) {
		for (int j = i * i; j <= t; j += i) {
			prime[j] = false;
		}
	}
	for (int i = n; i <= t; i++) {
		if (prime[i]) {
			p.push_back(i);
		}
	}
	return p;
}

int main() {


	int n, t; cin >> n >> t;
	vector<int>  x = primn(n, t);
	cout << x.size();

}