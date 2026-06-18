#include <iostream>
#include <vector>
using namespace std;
int houseRobber(vector<int>& houses) {

	int n = houses.size();
	vector<int> dp(n, -1);

	dp[0] = houses[0];
	dp[1] = max(houses[0], houses[1]);

	for (int i = 2; i <= n; i++)
	{
		dp[i] = max(dp[i - 1], houses[i] + dp[i - 2]);
	}
	return dp[n];
}
int main()
{
	vector<int> houses1 = { 2, 7, 9, 3, 1 };
	cout << houseRobber(houses1) << endl;  // Expected: 12
}

