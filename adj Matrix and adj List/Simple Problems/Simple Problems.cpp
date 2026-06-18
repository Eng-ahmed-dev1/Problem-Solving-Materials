#include <iostream>
#include<vector>
using namespace std;
int NumberOfedges(vector<vector<int>> matrix)
{
	int edges = 0 ; 
	for (int i = 0; i < matrix.size(); i++)
		for (int j = 0; j < matrix.size(); j++)
			if (matrix[i][j] == 1 )
			edges ++ ;
			
	return edges / 2;
}
int main()
{
	vector<vector<int>> adjMatrix = {
	{0, 1, 0, 0, 1},
	{1, 0, 1, 0, 0},
	{0, 1, 0, 1, 0},
	{0, 0, 1, 0, 1},
	{1, 0, 0, 1, 0}
	};
	
	int NOE = NumberOfedges(adjMatrix);
	cout << "The Number of Edges = " << NOE << endl;
  
}