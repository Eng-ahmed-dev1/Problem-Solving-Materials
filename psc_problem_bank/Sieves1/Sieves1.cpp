#include <iostream>
#include <vector>
using namespace std;
void primn(int n, int t) {
	vector<bool>prime(t, true);
	vector<int>p;
	prime[0] = prime[1] = false;
	for (int i = 2; i * i < t; i++) {
		for (int j = i * i; j < t; j += i) {
			prime[j] = false;
		}
	}
	int count = 0;
	for (int i = n; i < t; i++) {
		if (prime[i]) {
			count++;
		}
	}
	cout << count << endl;
}

int main() {
	int q; cin >> q;
	while (q--)
	{
		int n, j;
		cin >> n >> j;
		primn(n, j);
	}



}