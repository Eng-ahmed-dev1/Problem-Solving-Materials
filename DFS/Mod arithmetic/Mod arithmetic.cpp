#include <iostream>
#include <vector>
using namespace std;
long long Model(long long base, long long power, long long mod)
{
	long long res = 1;
	base %= mod;
	while (power > 0)
	{
		if (power % 2 == 1)
		{
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		power /= 2;
	}
	return res;
}
int main()
{
	long long base = 3;
	long long power = 13;
	long long mod = 7;

	cout << Model(base, power, mod) << endl;
}