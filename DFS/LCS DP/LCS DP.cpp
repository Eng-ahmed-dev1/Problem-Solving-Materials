#include <iostream>
#include <vector>
#include <string>
using namespace std;
int LCS(string& s1, string& s2, int m, int n, vector<vector<int>>& memo)
{
	if (n == 0 || m == 0)
		return 0;

	if (memo[m][n] != -1)
		return memo[m][n];


	if (s1[m - 1] == s2[n - 1])
		//we add one to store the number of the LCS
		return memo[m][n] = 1 + LCS(s1, s2, m - 1, n - 1, memo);
	else
		return memo[m][n] = max(LCS(s1, s2, m - 1, n, memo), LCS(s1, s2, m, n - 1, memo));

}
int main()
{
	string s1 = "ahmed";
	string s2 = "Hatmored";

	int m = s1.length();
	int n = s2.length();

	vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));

	cout << "Length of LCS: " << LCS(s1, s2, m, n, memo) << endl;

	return 0;
}

