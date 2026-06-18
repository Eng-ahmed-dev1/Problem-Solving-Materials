#include <iostream>
#include <vector>
using namespace std;
int WaysCaluc(int n, vector<int>& memo)
{
	if (n == 1)
		return 1;
	if (n == 2)
		return 2;

	if (memo[n] != -1)
		return memo[n];

	return memo[n] = WaysCaluc(n - 1, memo) + WaysCaluc(n - 2, memo);

}
int minCostClimbingStairs(vector<int>& cost, vector<int>& memo, int n)
{
	// which the n is the number of the cost 
	if (memo[n] != -1)
		return memo[n];
	if (n == 0 || n == 1)
		return 0;

	return memo[n] = min(cost[n - 1] + minCostClimbingStairs(cost, memo, n - 1), cost[n - 2] + minCostClimbingStairs(cost, memo, n - 2));


}
int main()
{
	std::cout << "Hello World!\n";
}

