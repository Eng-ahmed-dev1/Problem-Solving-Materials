#include <iostream>
#include <vector>
using namespace std;
int knapsack(vector<int>& weights, vector<int>& values, int W) {
	int n = values.size();

	vector<vector<int>>dp(n + 1, vector<int>(W + 1, 0));

	for (int i = 0; i < n; i++) {
		for (int w = 0; w <= W; w++) {
			if (weights[i] > w)
				dp[i][w] = dp[i][w];
			else
				dp[i][w] = max(dp[i][w], values[i - 1] + dp[i][w - weights[i - 1]]);
		}
	}
	return dp[n][W];
}

int main() {
	vector<int> weights = { 1, 3, 4, 5 };
	vector<int> values = { 1, 4, 5, 7 };
	int W = 7;

	cout << "Weights: ";
	for (int w : weights) cout << w << " ";
	cout << "\nValues: ";
	for (int v : values) cout << v << " ";
	cout << "\nCapacity: " << W << endl;

	cout << "\nMaximum value: " << knapsack(weights, values, W) << endl;

	return 0;
}