#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
struct point {
	double x, y;
};
double distance(point& a, point& b) {
	double dx = b.x - a.x;
	double dy = b.y - a.y;
	return sqrt(pow(dx, 2) + pow(dy, 2));
}
double rotation(vector<point>& points) {

	int n = points.size();
	double min = INT_MAX;
	vector<double> distances;
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n - i; j++)
		{
			distances.push_back(distance(points[i], points[j]));
		}
	}
	for (int i = 0; i < n; i++)
	{
		if (distances[i] < min)
		{
			min = distances[i];
		}
	}
	return min;
}

int main()
{
	vector<point> points = { {0,0} , {3,4} ,{1,1} , {6,8} };
	cout << rotation(points);
}
