#include <iostream>
using namespace std;

void PrimeFactor(int n) {
	if (n % 2 == 0)
	{
		int exp = 0;
		while (n % 2 == 0)
		{
			exp++;
			n /= 2;
		}
		cout << 2 << "^" << exp << " * ";
	}
	for (int i = 3; i * i <= n; i += 2)
	{
		if (n % i == 0)
		{
			int exp = 0;
			while (n % i == 0)
			{
				exp++;
				n /= i;
			}
			cout << i << "^" << exp << " * ";
		}
	}
	if (n > 2 )
	{
		cout << n << "^1 ";
	}
}
int main() {
	int n; cin >> n;
	PrimeFactor(n);
}