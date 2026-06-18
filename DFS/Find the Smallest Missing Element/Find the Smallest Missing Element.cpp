#include <iostream>
#include <vector>
using namespace std;
int FindTheSmallest(vector<int>& Test)
{
    int low = 0;
    int high = Test.size() - 1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (Test[mid] == mid)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return low;
}
int main()
{
	vector<int> Test = { 0,1,2,4,5,6,7,8,9 };
	int x = FindTheSmallest(Test);
	cout << x << endl;
}

