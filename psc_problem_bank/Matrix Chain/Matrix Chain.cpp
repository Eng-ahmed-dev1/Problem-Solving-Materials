#include <iostream>
#include<vector>
using namespace std;
int matrixchain(vector<int>& matr, int i, int j) {

	if (i == j || i + 1 == j)
		return 0;

	int res = INT_MAX;

	for (int k = i + 1; k < j; k++)
	{
		int cur = matrixchain(matr, i, k) + matrixchain(matr, k, j) + matr[i] * matr[k] * matr[j];
		res = min(res, cur);	
	}
	return res;
}
int main()
{
	vector<int> m = { 40, 20, 30, 10, 30 };
	cout << matrixchain(m, 0, m.size() - 1);
}

