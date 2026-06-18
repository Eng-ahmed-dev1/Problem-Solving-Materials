#include <iostream>
#include <vector>
bool Isprime(int n)
{
	if (n < 2 || n % 2 == 0) return false;
	if (n == 2) return true;
	for (int i = 3; i * i <= n; i += 2)
	{
		if (n % i == 0)
			return false;
	}
	return true;
}
int main()
{
	std::cout << "Hello World!\n";
}

