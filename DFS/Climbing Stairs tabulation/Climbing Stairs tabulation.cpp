#include <iostream>
#include <vector>
using namespace std;
int WaysCaluc(int n)
{
	vector<int>dp(n + 1, 0);

	dp[1] = 1;
	dp[2] = 2;

	for (int i = 3; i <= n; i++)
	{
		dp[i] = dp[i - 1] + dp[i - 2];
	}
	return dp[n];
}


int minCostClimbingStairs(vector<int>& cost)
{
	int n = cost.size();
	vector<int> dp(n + 1, 0);

	dp[0] = 0;
	dp[1] = 0;
	// 
	for (int i = 2; i <= n; i++)
	{
		//			dp[1] + dp[0]
		//			dp[2] + dp[1]
		dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
	}

	return dp[n];
}
int main()
{
	vector <int> cost = { 10,15,20 };
	cout << minCostClimbingStairs(cost);
}
