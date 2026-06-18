#include <iostream>
#include <vector>
#include <string>
using namespace std;

int LCS_Tabulation(string s1, string s2) {
	int m = s1.length();
	int n = s2.length();

	// Step 1: Build DP table
	vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

	for (int i = 1; i <= m; i++) {
		for (int j = 1; j <= n; j++) {
			if (s1[i - 1] == s2[j - 1])
				// we add one the make the tuple have a new matching element 
				dp[i][j] = dp[i - 1][j - 1] + 1;
			else
				dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
		}
	}

	return  dp[m][n];
}

int main() {


	return 0;
}