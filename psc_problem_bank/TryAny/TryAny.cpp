#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int LCS(string& s1, string& s2, int n, int m, vector<vector<int>>& memo) {
	if (memo[n][m] != -1)
		return memo[n][m];
	if (n == 0 || m == 0)
		return memo[n][m] = 0;
	if (s1[n - 1] == s2[m - 1])
		return memo[n][m] = 1 + LCS(s1, s2, n - 1, m - 1, memo);
	else
		return memo[n][m] = max(LCS(s1, s2, n, m - 1, memo), LCS(s1, s2, n - 1, m, memo));
}
int LIS(vector<int>& nums) {
	int n = nums.size();
	vector<int>dp(n + 1, 1);
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (nums[i] > nums[j]) {
				dp[i] = max(dp[i], dp[j] + 1);
			}
		}
	}
	return *max_element(dp.begin(), dp.end());
}
int knapsack(vector<int>& val, vector<int>& wt, int W, int n, vector<vector<int>>& memo) {
	if (n == 0 || W == 0)
		return 0;
	if (memo[n][W] != -1)
		return memo[n][W];

	if (wt[n - 1] > W)
	{
		return memo[n][W] = knapsack(val, wt, W, n - 1, memo);
	}
	int pick = val[n - 1] + knapsack(val, wt, W - wt[n - 1], n - 1, memo);
	int notPick = knapsack(val, wt, W, n - 1, memo);
	return memo[n][W] = max(pick, notPick);
}
int rodcuting(vector<int>& price) {
	int n = price.size();
	vector<int>dp(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			dp[i] = max(dp[i], price[j - 1] + dp[i - j]);
		}
	}
	return dp[n];
}
int matrixchain(vector<int>& mats, int i, int j, vector<vector<int>>& memo)
{
	if (i + 1 == j || i == j)
		return 0;
	if (memo[i][j] != -1)
		return memo[i][j];
	int cur = INT_MAX;
	for (int k = i + 1; k < j; k++)
	{
		int res = matrixchain(mats, i, k, memo)
			+ matrixchain(mats, k, j, memo)
			+ mats[i] * mats[k] * mats[j];
		cur = min(res, cur);
	}
	return memo[i][j] = cur;
}
int GCD(int a, int b) {
	if (b == 0)
		return a;
	return  GCD(b, a % b);

}
int GCD1(int a, int b) {
	while (b != 0) {
		a %= b;
		swap(a, b);
	}
	return a;
}
int LCM(int a, int b) {
	return (a / GCD(a, b)) * b;
}
void primefactor(int n)
{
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
	if (n > 2)
	{
		cout << n << "^1";
	}
}
void seive(int start, int target) {
	vector<bool>prime(target, true);
	prime[0] = prime[1] = false;
	for (int i = 2; i * i < target; i++) {
		if (prime[i]) {
			for (int j = i * i; j < target; j += i) {
				prime[j] = false;
			}
		}
	}
	int count = 0;
	for (int i = start; i < target; i++) {
		if (prime[i]) {
			count++;
		}
	}
	cout << count << " ";
}
int FIB(int n) {
	if (n <= 1)
		return n;
	return FIB(n - 1) + FIB(n - 2);
}
int large_fib(int n, long long m) {
	return (FIB(n) % m) % m;
}
long long  binary(long long  b, long long  e, long long m) {
	long long res = 1;
	while (e != 0)
	{
		if (e % 2 != 0)
		{
			res *= b;
		}
		b *= b;
		e /= 2;
	}
	return res % m;	
}

int main() {

	int b, e, m;
	cin >> b >> e >> m;
	cout << binary(b, e, m);


}
