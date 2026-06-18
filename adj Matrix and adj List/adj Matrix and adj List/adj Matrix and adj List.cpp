#include <iostream>
#include<vector>
#include <unordered_map>
using namespace std;

vector<vector<int>> adjMatrix(vector<pair<int,int>> edges , int Vertices)
{
	vector<vector<int>> adjMat (Vertices,vector<int>(Vertices,0));

	int u , v ; 
	for (auto& i : edges)
	{
		u = i.first; v = i.second;
		adjMat[u][v] = 1 ;
	}
	return adjMat;
}
void printGraph(vector<vector<int>> mat)
{
	for (int i = 0; i < mat.size(); i++)
	{
		for (int j = 0; j < mat.size(); j++)
		{
			cout << mat[i][j] << " ";
		}
		cout << endl;
	}
}

unordered_map<int, vector<int>>adjList(vector<pair<int,int>> edges)
{
	int u , v ;
	unordered_map<int,vector<int>> list ;
	for (auto& i : edges)
	{
		u = i.first;v = i.second;
		list[u].push_back(v);
	}
	return list;
}
void printlist(unordered_map<int, vector<int>>edges)
{
	int u ; int v ;
	for (auto& i : edges)
	{
		cout << i.first << " -> ";
		for (auto& x : i.second)
		{
			cout << x << " -> ";
		}
		cout << "NULL" << endl;
	}

}
void DFS(int node, vector<vector<int>>& adj, vector<bool>& visited) {
	visited[node] = true;
	cout << node << " ";
	for (int neighbor : adj[node]) {
		if (!visited[neighbor]) {
			DFS(neighbor, adj, visited);
		}
	}
}


int main()
{
	vector<pair<int, int>> edges = {
		{0, 1},
		{0, 2},
		{1, 3},
		{2, 3},
		{3, 4}
	};

}
