#include <iostream>
#include <vector>
using namespace std;
void LIS(vector<int>& sup) {
	int N = sup.size();
	vector<int>dp(N);
	for (int i = 0; i < N; i++) {
		dp[i] = sup[i];
		for (int j = 0; j < i; j++) {
			if (sup[i] > sup[j]) {
				dp[i] = max(dp[i], dp[j] + sup[i]);
			}
		}
	}
	cout << *max_element(dp.begin(), dp.end());
}
int main()
{
	vector<int> t{ 1 ,101 ,2 ,3 ,100 ,4 };
	LIS(t);
}

