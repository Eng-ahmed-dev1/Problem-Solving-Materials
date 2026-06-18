#include <iostream>
#include <vector>
using namespace std;
int rodcutting(vector<int>& rod) {
	int n = rod.size();
	vector<int> dp(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			dp[i] = max(dp[i], rod[j - 1] + dp[i - j]);
		}
	}
	return dp[n];
}
int main()
{
	int n; cin >> n;
	vector<int>s;
	for (int i = 0; i < n; i++)
	{
		int m; cin >> m; 
		s.push_back(m);
	}
	cout << rodcutting(s);
}
