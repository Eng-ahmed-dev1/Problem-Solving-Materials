#include <iostream>
#include <vector>
using namespace std;
int fib(int n, vector<int>& memo) {
	if (n <= 1) return n;
	if (memo[n] != -1)
		return memo[n];
	return memo[n] = (fib(n - 1, memo) + fib(n - 2, memo));
}
int mod(int n, int m, vector<int>& memo) {
	return (fib(n, memo) % m) % m;
}
int main()
{
	int n, i;
	cin >> n >> i;
	vector<int>memo(n + 1, -1);
	cout << mod(n, i, memo);
}
