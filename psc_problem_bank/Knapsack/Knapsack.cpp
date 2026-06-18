#include <iostream>
#include <vector>
using namespace std;
int knapsack(vector<int>& wt, vector<int>& val, int W, int n, vector<vector<int>>& memo) {

	if (W == 0 || n == 0)
		return 0;
	if (memo[n][W] != -1)
		return memo[n][W];

	int pick = 0;			
	if (W >= wt[n - 1])
		pick = val[n - 1] + knapsack(wt, val, W - wt[n - 1], n - 1, memo);

	int notPick = knapsack(wt, val, W, n - 1, memo);

	return memo[n][W] = max(pick, notPick);

}
int main()
{

	int n, W;
	cin >> n >> W;

	vector<int> wt(n), val(n);
	for (int i = 0; i < n; i++)
		cin >> wt[i] >> val[i];

	vector<vector<int>> memo(n + 1, vector<int>(W + 1, -1));
	cout << knapsack(wt, val, W, n, memo);


}

