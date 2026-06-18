#include <iostream>
#include <vector>
using namespace std;
int knapsack_memo(vector<int>& weights, vector<int>& values,
	int i, int w, vector<vector<int>>& memo)
{
	if (i == 0 || w == 0)
		return 0;

	if (memo[i][w] != -1)
		return memo[i][w];

	/* arr[] = { 1 , 3 , 4 ,  8 , 9 };
				 1   2   3    4   5
		i wanna access the first ele
		weight [1] = 3 no 1 so we make this
		weight [1 - 1] which the i == 1 => the ele = 1 this what i want
	*/
	if (weights[i - 1] > w) // because the index in the array start from 0 	
		return memo[i][w] = knapsack_memo(weights, values, i - 1, w, memo);

	int exclude = knapsack_memo(weights, values, i - 1, w, memo);
	/*
		1) exclude:
		   Here we decide **not to take the current item**,
		   so we calculate the maximum value using the first (i - 1) items
		   with the same remaining capacity w.

		2) include:
		   Here we decide **to take the current item**,
		   so we add its value:
			   values[i - 1]
		   Then we reduce the remaining capacity:
			   w - weights[i - 1]
		   After that, we calculate the maximum value from the previous items (i - 1)
		   using the updated remaining capacity.

		Finally, we compare the two cases (include vs exclude)
		and choose the maximum value.
	*/
	int include = values[i - 1] + knapsack_memo(weights, values, i - 1, w - weights[i - 1], memo);

	return max(include, exclude);
}
int knapsack_topdown(vector<int>& weights, vector<int>& values, int W) {
	int n = weights.size();
	vector<vector<int>> memo(n + 1, vector<int>(W + 1, -1));
	return knapsack_memo(weights, values, n, W, memo);
}
int main()
{

}