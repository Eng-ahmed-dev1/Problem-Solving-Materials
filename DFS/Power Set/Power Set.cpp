#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> PowerSet(vector<int>& nums)
{
    int n = nums.size();
    vector<vector<int>> ret = { {} };
    for (int i = 0; i < n; i++)
    {
        int size = ret.size();
        for (int j = 0; j < size; j++)
        {
            vector<int> subset = ret[j];
            subset.push_back(nums[i]);
            ret.push_back(subset);
        }
    }
    return ret;
}

int main()
{
    vector<int> nums = { 1, 2, 3 };
    vector<vector<int>> result = PowerSet(nums);
    for (auto& subset : result)
    {
        cout << "[";
        for (int i = 0; i < subset.size(); i++)
        {
            cout << subset[i];
            if (i < subset.size() - 1) cout << ",";
        }
        cout << "]" << endl;
    }
}