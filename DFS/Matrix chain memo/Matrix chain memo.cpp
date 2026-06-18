#include <iostream>
#include <vector>
using namespace std;
int matrixChain(vector<int>& Matricies, int i, int j, vector<vector<int>>& memo)
{

	if (memo[i][j] != -1)
		return memo[i][j];

	if (i + 1 == j)
		return 0;

	int res = INT_MAX;
	int cur = 0;
	for (int k = i + 1; k <= j; k++)
	{
		cur = matrixChain(Matricies, i, k, memo) + matrixChain(Matricies, k + 1, j, memo) + Matricies[i - 1] * Matricies[j] * Matricies[k];
		res = min(res, cur);
	}
	return memo[i][j] = res;

}
int main()
{

}