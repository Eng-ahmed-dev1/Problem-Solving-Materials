#include <iostream>
#include <vector>
using namespace std;
int Minimum_Number_of_Platforms(vector<pair<int, int>>& arri, vector<pair<int, int>>& dep)
{
    int n = arri.size();
    int maxPlatforms = 1;
    int curPlatforms = 1;

    for (int i = 1; i < n; i++)
    {
        curPlatforms = 1;
        for (int j = 0; j < i; j++)
        {
            int arrI = arri[i].first * 60 + arri[i].second;
            int depJ = dep[j].first * 60 + dep[j].second;

            if (arrI <= depJ)
                curPlatforms++;
        }
        maxPlatforms = max(maxPlatforms, curPlatforms);
    }
    return maxPlatforms;
}
int main()
{
	vector<pair<int, int>> arr = { {9,0},{9,40},{9,50},{11,0},{15,0},{18,0} };
	vector<pair<int, int>> dep = { {9,10},{12,0},{11,20},{11,30},{19,0},{20,0} };

	int x = Minimum_Number_of_Platforms(arr,dep);
	cout << x ; 
}
