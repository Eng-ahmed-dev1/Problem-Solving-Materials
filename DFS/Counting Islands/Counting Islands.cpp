#include <iostream>
#include <vector>
using namespace std;
void sink(vector<vector<int>>& Island, int si, int sj)
{
	int r = Island.size(); // row 
	int c = Island[0].size(); // col

	if (si < 0 || si >= r || sj < 0 || sj >= c || Island[si][sj] == 0) return;
	Island[si][sj] = 0;

	sink(Island, si + 1, sj);
	sink(Island, si - 1, sj);
	sink(Island, si, sj + 1);
	sink(Island, si, sj - 1);
}
void IslandCount(vector<vector<int>>& island)
{
	int count = 0;
	int r = island.size();
	int c = island[0].size();
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (island[i][j] == 1)
			{
				sink(island, i, j);
				count++;
			}
		}
	}
	cout << count;
}
int main()
{
	vector<vector<int>> graph = {
		{1, 1, 0, 0},
		{1, 1, 0, 0},
		{0, 0, 1, 0},
		{0, 0, 0, 1}
	};
	IslandCount(graph);
}

