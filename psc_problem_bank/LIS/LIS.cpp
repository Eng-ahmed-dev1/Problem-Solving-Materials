#include <iostream>
#include <vector>
using namespace std;
int LIS(vector<int>& sequence) {
	int n = sequence.size();
	vector<int> dp(n, 1);

	for (int i = 1; i < n; i++){
		for (int j = 0; j < i; j++){
			if (sequence[i] > sequence[j]){
				dp[i] = max(dp[i], dp[j] + 1);
			}
		}
	}
	return *max_element(dp.begin(), dp.end());
}
int main()
{
	int m; cin >> m;
	vector<int>s;
	for (int i = 0; i < m; i++)
	{
		int c; cin >> c;
		s.push_back(c);
	}
	cout << LIS(s);
}

