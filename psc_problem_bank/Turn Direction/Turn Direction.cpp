//double cross(point a, point b, point c) {
//	double ABx = b.x - a.x;
//	double ABy = b.y - a.y;
//	double ACx = c.x - a.x;
//	double ACy = c.y - a.y;
//
//	return ABx * ACy - ABy * ACx;
//}

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
struct point {
	double x, y;
};
double corss(point& a, point& b) {
	return a.x * b.y - a.y * b.x;
}
double cross(point a, point b, point c) {
	double ABx = b.x - a.x;
	double ABy = b.y - a.y;
	double ACx = c.x - a.x;
	double ACy = c.y - a.y;

	return ABx * ACy - ABy * ACx;
}
string Direction(point& a, point& b, point& c) {
	if (cross(a, b, c) == 0) {
		return "STRAIGHT";
	}
	else if (cross(a, b, c) > 0) {
		return "LEFT";
	}
	else {
		return "RIGHT";
	}
}
int main()
{
	point p1, p2, p3;
	p1.x = 0;
	p1.y = 0;
	p2.x = 1;
	p2.y = 1;
	p3.x = 2;
	p3.y = 0;
	cout << Direction(p1, p2, p3);

}

