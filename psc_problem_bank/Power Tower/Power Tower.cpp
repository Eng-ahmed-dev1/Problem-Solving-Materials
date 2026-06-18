#include <iostream>
#include <vector>
using namespace std;
long long binary(int base, int exp,int mod) {

	long long res = 1;
	while (exp != 0)
	{
		if (exp % 2 != 0)
		{
			res *= base;
		}
		base *= base;
		exp /= 2;
	}
	return res % mod;

}
int main()
{


	cout << binary(2, 10,1000) << endl;   // 1024
	

}

