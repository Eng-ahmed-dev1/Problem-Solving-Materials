#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool SearchinMatrix(vector<vector<int>>& matrix, int target)
{
	int m = matrix.size();
	int n = matrix[0].size();
	if (m == 0 || n == 0)
		return false;
	int low = 0, high = m * n - 1;
	int value;
	while (low <= high)
	{
		int mid = low + (high - low) / 2;
		value = matrix[mid / n][mid % n];
			if (value == target) return true;
		else if (value > target) high = mid - 1;
		else low = mid + 1;
	}
	return false;
}
int main()
{
	vector<vector<int>> numbers = {
		{1, 3, 5},
		{10, 11, 16},
		{23, 30, 34}
	};
	int target = 16;
	bool num = SearchinMatrix(numbers, target);

	if (num)
		cout << "exist" << endl;
	else
		cout << "not exist";
}
