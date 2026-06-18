#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct Point {
	double x, y;
};

double distaceTo(Point& p, Point& q)
{
	double dx = p.x - q.x;
	double dy = p.y - q.y;
	return sqrt(dx * dx + dy * dy);
}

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
double dotProduct(Point& p1, Point& p2)
{
	return (p1.x * p2.x) + (p1.y * p2.y);
}
double crossProduct(Point& p1, Point& p2)
{
	return (p1.x * p2.y) - (p1.y * p2.x);
}
int phi(int n)
{
	if (n == 1)
		return 0;
	int count = 1;
	for (int i = 2; i < n; i++)
	{
		if (GCD(n, i) == 1)
		{
			count++;
		}
	}
	return count;
}
int GCD(int a, int b) {
	if (b == 0)
		return a;
	return GCD(b, a % b);
	double x, y;
};
Point Intersect(Point& A, Point& B, Point& C, Point& D) {

	Point p;

	double a1 = B.y - A.y;
	double b1 = A.x - B.x;
	double c1 = a1 * A.x + b1 * A.y; 

	double a2 = D.y - C.y;
	double b2 = C.x - D.x;
	double c2 = a2 * C.x + b2 * C.y;  

	double determenation = a1 * b2 - b1 * a2;

	if (abs(determenation) < 1e-9) {   
		p.x = NAN;
		p.y = NAN;
	}
	else {
		p.x = (c1 * b2 - c2 * b1) / determenation;
		p.y = (a1 * c2 - a2 * c1) / determenation;
	}

	return p;
}
int main() {
	Point p1(0, 0);
	Point p2(3, 4);
}