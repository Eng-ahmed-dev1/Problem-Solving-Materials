#include <iostream>
#include <vector>
using namespace std;
int LIS(vector<int>& arr) {
	int n = arr.size();
	vector<int> dp(n + 1, 1);

	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[i] > arr[j])
				dp[i] = max(dp[i], dp[j] + 1);
		}
	}
	return *max_element(dp.begin(),dp.end());
}

int main()
{
	vector<int> arr = { 10, 9, 2, 5, 3, 7, 101, 18 };

	cout << "Array: ";
	for (int x : arr) cout << x << " ";
	cout << endl;

	cout << "LIS Length (DP): " << LIS(arr) << endl;

	return 0;
}