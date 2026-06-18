#include <iostream>
#include <vector>
using namespace std;
int rodCuttingHelper(int n, vector<int>& prices, vector<int>& memo) {

	if (n == 0) return 0;

	if (memo[n] != -1)
		return memo[n];

	int maxPro = 0;
	int curr = 0;
	for (int i = 1; i <= n; i++)
	{	
		curr = prices[i - 1] + rodCuttingHelper(n - i, prices, memo);
		maxPro = max(maxPro, curr);
	}
	return memo[n] = maxPro;
}
int rodCutting(int n, vector<int>& prices) {
	vector<int> memo(n + 1, -1);
	return rodCuttingHelper(n, prices, memo);
}

int main() {
	cout << "=== Test 1 ===" << endl;
	int n1 = 4;
	vector<int> prices1 = { 2, 5, 7, 8 };
	cout << "n = " << n1 << endl;
	cout << "Maximum Profit: " << rodCutting(n1, prices1) << endl;
	cout << endl;

	cout << "=== Test 2 ===" << endl;
	int n2 = 5;
	vector<int> prices2 = { 1, 5, 8, 9, 10 };
	cout << "n = " << n2 << endl;
	cout << "Maximum Profit: " << rodCutting(n2, prices2) << endl;
	cout << endl;

	cout << "=== Test 3 ===" << endl;
	int n3 = 6;
	vector<int> prices3 = { 3, 5, 8, 9, 10, 15 };
	cout << "n = " << n3 << endl;
	cout << "Maximum Profit: " << rodCutting(n3, prices3) << endl;
	cout << endl;

	cout << "=== Test 4 ===" << endl;
	int n4 = 8;
	vector<int> prices4 = { 1, 5, 8, 9, 10, 17, 17, 20 };
	cout << "n = " << n4 << endl;
	cout << "Maximum Profit: " << rodCutting(n4, prices4) << endl;
	cout << endl;

	cout << "=== Test 5 ===" << endl;
	int n5 = 10;
	vector<int> prices5 = { 1, 5, 8, 9, 10, 17, 17, 20, 24, 30 };
	cout << "n = " << n5 << endl;
	cout << "Maximum Profit: " << rodCutting(n5, prices5) << endl;

	return 0;
}
