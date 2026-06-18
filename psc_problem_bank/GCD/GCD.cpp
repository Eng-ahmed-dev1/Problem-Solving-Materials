#include <iostream>
#include <vector>
using namespace std;
int GCD(int a, int b) {
	if (b == 0)
		return a;

	return GCD(b, a % b);
}
int GCD1(int a, int b) {
	while (b != 0)
	{
		a %= b;
		swap(a, b);
	}
	return a;
}
int main()
{
	cout << GCD(48, 36) << endl;
	cout << GCD1(48, 36);

}

