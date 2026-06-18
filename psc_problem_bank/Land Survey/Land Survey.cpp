#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
struct Point {
	double x, y;
};
double getArea(vector<Point>& figs) {
	Point p = figs.back();
	double res = 0;
	for (auto& q : figs){
		res += p.x * q.y - p.y * q.x;
		p = q;
	}
	return fabs(res) * 0.5;
}
int main()
{
	int q; cin >> q;
	vector<Point>figs;
	while (q--) {
		Point  p1;
		cin >> p1.x >> p1.y;
		figs.push_back(p1);
	}
	cout << "The Area is " << getArea(figs);
}
