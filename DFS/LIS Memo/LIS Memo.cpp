#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int LIS_Memo(vector<int>& arr, int i, int prev, vector<vector<int>>& memo) {

	if (i >= arr.size())
		return 0;

	if (memo[i][prev - 1] != -1)	
		return memo[i][prev - 1];

	int exclude = LIS_Memo(arr, i + 1, prev, memo);
	int include = 0;
	if (prev == -1 || arr[i] > arr[prev])
	{
		include = 1 + LIS_Memo(arr, i + 1, i, memo);
	}
	return memo[i][prev - 1] = max(include, exclude);
}

int LIS_TopDown(vector<int>& arr) {
	int n = arr.size();
	vector<vector<int>> memo(n, vector<int>(n + 1, -1));
	return LIS_Memo(arr, 0, -1, memo);
}

int main() {

}