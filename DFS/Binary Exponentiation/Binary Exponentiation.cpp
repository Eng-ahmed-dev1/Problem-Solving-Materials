#include <iostream>
#include <vector>
using namespace std;
long long binPow(long long base, long long power)
{
	long long result = 1;

	while (power > 0)
	{
		if (power % 2 == 1)
			result *= base;

		base *= base;
		power /= 2;
	}

	return result;
}
int main()
{
	cout << binPow(6, 9);
}