#include <iostream>
#include<vector>
#include <stack>
using namespace std;

void Course(vector<vector<int>>& courses, vector<bool>& visited, stack<int>& result, int start)
{
	visited[start] = true;

	for (auto& pre : courses[start])
		if (!visited[pre])
			Course(courses, visited, result, pre);

	result.push(start);


}
int main()
{
    vector<vector<int>> prerequisites = {
    {},     
    {0},     
    {0},     
    {1,2},   
    {2}     
    };


    stack<int> result;
    vector<bool> visited(prerequisites.size(), false);

    for (int i = 0; i < prerequisites.size(); i++)
        if (!visited[i])
            Course(prerequisites, visited, result, i);

    while (!result.empty()) {
        cout << result.top() << " ";
        result.pop();
    }


}
