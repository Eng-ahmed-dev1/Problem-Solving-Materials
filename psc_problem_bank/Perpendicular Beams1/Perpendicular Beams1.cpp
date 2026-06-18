#include <iostream>
#include <vector>
using namespace std;
struct point {
	int  x, y;
};
int dotProduct(point& a, point& b) {
	return a.x * b.x + a.y * b.y;
}
string Perpendicular_Beams(point& a, point& b) {

	if (dotProduct(a, b) == 0) {
		return "PERPENDICULAR";
	}
	else if (dotProduct(a, b) > 0) {
		return "SAME";
	}
	else {
		return "OPPOSITE";
	}

}
int main()
{
	point p;
	p.x = 3;
	p.y = 4;
	point p1;	
	p1.x = -4;
	p1.y = 3;

	cout << Perpendicular_Beams(p, p1);
}

