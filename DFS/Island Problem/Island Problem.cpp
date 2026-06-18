#include <iostream>
#include <vector>
using namespace std;
void Sink(vector<vector<int>>& Island, int i, int j)
{
	if (i < 0 || i >= Island.size()) return;
	if (j < 0 || j >= Island[i].size()) return;
	if (Island[i][j] == 0) return;

	Island[i][j] = 0;

	Sink(Island, i + 1, j);
	Sink(Island, i - 1, j);
	Sink(Island, i, j + 1);
	Sink(Island, i, j - 1);

}
void FloodTheIsland(vector<vector<int>>& Island)
{
	int DFSCount = 0;
	for (int i = 0; i < Island.size(); i++)
	{
		for (int j = 0; j < Island[i].size(); j++)
		{
			if (Island[i][j] == 1)
			{
				Sink(Island, i, j);
				DFSCount++; 
			}
		}
	}
	cout << "Number of Islands " << DFSCount;
}
int main()
{
	vector<vector<int>> grid = {
		{1, 1, 0, 1, 1},
		{1, 1, 0, 0, 0},
		{0, 0, 0, 0, 0},
		{1, 0, 0, 1, 1}
	};
	FloodTheIsland(grid);
}