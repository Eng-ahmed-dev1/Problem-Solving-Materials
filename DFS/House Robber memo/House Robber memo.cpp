#include <iostream>
#include <vector>
using namespace std;
int HouseRobber(vector<int>& Houses, vector<int>& memo, int i)
{
	int n = Houses.size();
	if (memo[i] != -1)
		return memo[i];
	if (i == 0)
		return Houses[0];
	if (i == 1)
		return max(Houses[0], Houses[1]);

	return memo[i] = max(HouseRobber(Houses, memo, i - 1), Houses[i] + HouseRobber(Houses, memo, i - 2));

}
int main()
{
}
