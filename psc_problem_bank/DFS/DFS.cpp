#include <iostream>
#include <vector>
using namespace std;
void Sink(vector<vector<int>>& islands, int i, int j) {

	int r = islands.size();
	int c = islands[0].size();

	if (i >= r || i < 0 || j >= c || j < 0 || islands[i][j] == 0)
		return;

	islands[i][j] = 0;

	Sink(islands, i + 1, j);
	Sink(islands, i - 1, j);
	Sink(islands, i, j + 1);
	Sink(islands, i, j - 1);
}
int DFS(vector<vector<int>>& islands) {
	int n = islands.size();
	int x = islands[0].size();
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < x; j++)
		{
			if (islands[i][j] == 1)
			{
				Sink(islands, i, j);
				count++;
			}
		}
	}
	return count;
}
int main()
{
	vector<vector<int>> graph = {
		{1, 1, 0, 0, 0,},
		{1, 1, 0, 0, 0},
		{0, 0, 1, 0, 0},
		{0, 0, 0, 1, 1}
	};

	cout << DFS(graph);
}

