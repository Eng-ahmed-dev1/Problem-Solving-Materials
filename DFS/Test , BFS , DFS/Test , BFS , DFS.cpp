#include <vector>
#include <iostream>
#include<queue>
using namespace std;
void Skin(vector<vector<int>>& graph, int i, int j)
{
	int r = graph.size();
	int c = graph[0].size();

	if (graph[i][j] == 0 && i >= r && i < 0 && j >= c && j < 0) return;


	graph[i][j] = 0;

	Skin(graph, i + 1, j);
	Skin(graph, i - 1, j);
	Skin(graph, i, j + 1);
	Skin(graph, i, j - 1);


}
void DFS(vector<vector<int>>& islands)
{
	int r = islands.size();
	int c = islands[0].size();
	int count = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (islands[i][j] == 1)
			{
				Skin(islands, i, j);
				count++;
			}
		}
	}
}

void shortestPath(vector<vector<int>>& graph, int startI, int startJ, int endI, int endJ)
{
	int  r = graph.size();
	int c = graph[0].size();
	vector<vector<bool>> visited(r, vector<bool>(c, false));
	queue<tuple<int, int, int>> q;

	visited[startI][startJ] = true;

	int rd[] = { 1 , -1 , 0, 0 ,1,1,-1,-1 };
	int cd[] = { 0, 0, 1, -1, 1, -1, 1, -1 };

	q.push({ startI ,startJ , 0 });
	while (!q.empty())
	{
		auto [i, j, dist] = q.front();
		q.pop();
		if (i == endI && j == endJ)
		{
			cout << "The path is ";
			cout << dist;
			return;
		}

		for (int d = 0; d < 8; d++)
		{
			int ni = i + rd[d];
			int nj = j + cd[d];

			if (ni >= 0 && ni < r && nj >= 0 && nj < c && !visited[ni][nj] && graph[ni][nj] == 0)
			{
				visited[ni][nj] = true;
				q.push({ ni,nj,dist + 1 });
			}
		}

	}
	cout << -1;
}
int Rotting_Oranges(vector<vector<int>>& oranges)
{
	int r = oranges.size();
	int c = oranges[0].size();
	int minute = 0;
	queue<tuple<int, int, int>> q;

	for (int i = 0; i < r; i++)
		for (int j = 0; j < c; j++)
			if (oranges[i][j] == 2)
				q.push({ i,j, 0 });

	int dr[] = { 1, -1 ,0,0 };
	int dc[] = { 0,0,1,-1 };
	while (!q.empty())
	{
		auto [i, j, dist] = q.front();
		q.pop();

		minute = dist;
		int ni;
		int nj;
		for (int d = 0; d < 4; d++)
		{
			ni = i + dr[d];
			nj = j + dc[d];
			if (ni >= 0 && ni < r && nj >= 0 && nj < c && oranges[ni][nj] == 1)
			{
				oranges[ni][nj] = 2;
				q.push({ ni,nj,dist + 1 });
			}
		}
	}

	for (int i = 0; i < r; i++)
		for (int j = 0; j < c; j++)
			if (oranges[i][j] == 1)
				return -1;
	return minute;
}
void DFS(vector<vector<int>>& islands, int i, int j)
{
	int r = islands.size();
	int c = islands[0].size();

	if (i >= r || i < 0 || j >= c || j < 0 || islands[i][j] == 0)return;

	islands[i][j] = 0;

	DFS(islands, i + 1, j);
	DFS(islands, i - 1, j);
	DFS(islands, i, j + 1);
	DFS(islands, i, j - 1);
}
void Enclaves(vector<vector<int>>& islands)
{
	int r = islands.size();
	int c = islands[0].size();
	int count = 0;
	for (int i = 0; i < r; i++)
	{
		if (islands[i][0] == 1) DFS(islands, i, 0);
		if (islands[i][c - 1] == 1) DFS(islands, i, c - 1);
	}
	for (int j = 0; j < c; j++)
	{
		if (islands[0][j] == 1)DFS(islands, 0, j);
		if (islands[r - 1][j] == 1)DFS(islands, r - 1, j);
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (islands[i][j] == 1)
			{
				count++;
			}
		}
	}

	cout << count;
}
int main()
{
	vector<vector<int>> grid = {
		{0, 0, 0, 0},
		{0, 1, 1, 0},
		{0, 1, 1, 0},
		{0, 0, 0, 0}
	};
	// Output: 4
	Enclaves(grid);
}
