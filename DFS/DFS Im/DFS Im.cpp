#include <iostream>
#include <vector>
using namespace std;
void dfs(vector<vector<int>>& graph, vector<bool>& visited, int start)
{
	visited[start] = true;
	cout << start << " - > ";

	for (auto& next : graph[start])
		if (!visited[next])
			dfs(graph, visited, next);

}
int main()
{

}

