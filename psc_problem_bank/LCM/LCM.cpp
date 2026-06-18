#include <iostream>
#include <vector>
using namespace std;
int GCD(int a, int b) {

	while (b != 0)
	{
		a %= b;
		swap(a, b);
	}
	return a;
}
int LCM(int a, int b) {

	return (a / GCD(a, b)) * b;
}
int main()
{
	int a, b, c;
	cin >> a >> b >> c;
	cout << LCM(LCM(a, b), c);
}

