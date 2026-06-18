#include <iostream>
#include <vector>
using namespace std;
struct Point {
	double x, y;
};
double Area(vector<Point>& figs)
{
	double sum = 0;
	Point p = figs.back();
	for (auto& q : figs)
	{
		sum += (p.x * q.y) - (q.x * p.y);
	}
	return fabs(sum) / 2;
}
int main()
{
	vector<Point>points{ {0,0},{4,0},{0,3} };
	cout << Area(points);
}
