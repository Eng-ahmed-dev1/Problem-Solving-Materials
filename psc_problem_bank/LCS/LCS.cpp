#include <vector>
#include <iostream>
using namespace std;

int LCS(string& s1, string& s2, int m, int n, vector<vector<int>>& memo) {

	if (memo[n][m] != -1)
		return memo[n][m];
	if (n == 0 || m == 0)
		return memo[n][m] = 0;

	if (s1[n - 1] == s2[m - 1])
	{
		return memo[n][m] = 1 + LCS(s1, s2, m - 1, n - 1, memo);
	}
	else
	{
		return memo[n][m] = max(LCS(s1, s2, m - 1, n, memo), LCS(s1, s2, m, n - 1, memo));
	}

}
int lcs(string& s1, string& s2) {
	int m = s1.length();
	int n = s2.length();
	vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));
	return LCS(s1, s2, m, n, memo);
}
int main()
{
	string s1, s2;
	cout << lcs(s1, s2);
}
