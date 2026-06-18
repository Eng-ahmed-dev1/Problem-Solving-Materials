#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int matrixChain(vector<int>& arr, int n)
{
	vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

	for (int L = 2; L < n; L++)
	{
		for (int i = 1; i <= n - L; i++)
		{
			int j = i + L - 1;
			dp[i][j] = 1e9;
			for (int k = i; k < j; k++)
			{
				int cost = dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j];
				if (cost < dp[i][j]) dp[i][j] = cost;
			}
		}
	}
	return dp[1][n - 1];
}
int main()
{
	vector<int> arr = { 10, 30, 5, 60 };
	int n = arr.size();

	cout << matrixChain(arr, n);


}

