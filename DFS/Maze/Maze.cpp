#include <iostream>
#include <vector>
using namespace std;
bool PathExists(vector<vector<int>>& maze, int startI, int startJ, int endI, int endJ)
{
	if (
		startI < 0
		|| startI >= maze.size()
		|| startJ < 0
		|| startJ >= maze[startI].size()
		|| endI < 0
		|| endJ < 0
		|| endJ >= maze[endI].size()
		|| maze[startI][startJ] == 0
		|| maze[endI][endJ] == 0
		|| endI >= maze.size())
	{
		return false;
	}
	if (startI == endI && startJ == endJ) return true;

	maze[startI][startJ] = 0;

	return PathExists(maze, startI + 1, startJ, endI, endJ)
		|| PathExists(maze, startI - 1, startJ, endI, endJ)
		|| PathExists(maze, startI, startJ + 1, endI, endJ)
		|| PathExists(maze, startI, startJ - 1, endI, endJ);
}
int main()
{
	vector<vector<int>> maze = {
			{1, 1, 0, 0},
			{0, 1, 0, 0},
			{0, 1, 1, 0},
			{0, 0, 1, 1}
	};
	cout << PathExists(maze, 0, 0, 3, 3);

}

