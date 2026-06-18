#include <iostream>
#include <Vector>
using namespace std;
bool Jump(vector<int>& steps)
{
	int maxreach = 0;
	int n = steps.size();
	int target = steps.size() - 1;
	for (int i = 0; i < n; i++)
	{
		if (i > maxreach) return false;
		maxreach = max(maxreach, i + steps[i]);
		if (maxreach >= target) return true;
	}
	return false;
}
int main()
{
	vector<int>Steeps = { 2,0,0,4 };
	cout << Jump(Steeps);
}

