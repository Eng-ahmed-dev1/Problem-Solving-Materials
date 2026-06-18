#include <iostream>
#include <vector>
using namespace std;
int FIBREC(int n, vector<int>& memo)
{
	if (n == 0) return 0;
	if (n == 1) return 1;
	if (memo[n] != -1) return memo[n];
	return memo[n] = FIBREC(n - 1, memo) + FIBREC(n - 2, memo);
}

int main()
{
	int n = 6;
	vector<int> memo(n + 1, -1);
	cout << FIBREC(n, memo);
}
