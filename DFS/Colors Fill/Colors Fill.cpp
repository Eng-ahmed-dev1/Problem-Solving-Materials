#include <iostream>
#include<vector>
using namespace std;
void Skin(vector<vector<int>>& Image, int i, int j, int color)
{
	if (i < 0 || i >= Image.size()) return;
	if (j < 0 || j >= Image[i].size()) return;
	if (Image[i][j] == 0 || Image[i][j] == color) return;
	Image[i][j] = color;
	Skin(Image, i - 1, j, color);
	Skin(Image, i + 1, j, color);
	Skin(Image, i, j - 1, color);
	Skin(Image, i, j + 1, color);
}
vector<vector<int>> FillColors(vector<vector<int>>& ImagePX, int color)
{
	for (int i = 0; i < ImagePX.size(); i++) {
		for (int j = 0; j < ImagePX[i].size(); j++) {
			if (ImagePX[i][j] == 1) {
				Skin(ImagePX, i, j, color);
			}
		}
	}
	return ImagePX;
}
void printGraph(vector<vector<int>>& Image)
{
	for (int i = 0; i < Image.size(); i++)
	{
		for (int j = 0; j < Image[i].size(); j++)
		{
			cout << Image[i][j] << " ";
		}
		cout << endl;
	}
}
int main()
{
	vector<vector<int>> Island = {
		{1, 1, 0, 0},
		{1, 1, 0, 1},
		{0, 0, 1, 1},
		{0, 0, 0, 0}
	};
	vector<vector<int>> adj = FillColors(Island, 2);
	printGraph(adj);
}
