#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool canDistribute(vector<int>& pages, int K, int maxPages) {
    int students = 1, total = 0;
    for (int p : pages) {
        if (total + p > maxPages) {
            students++;
            total = 0;
        }
        total += p;
    }
    return students <= K;
}

int BookPages(int K, vector<int>& pages) {
    int low = *max_element(pages.begin(), pages.end());
    int high = accumulate(pages.begin(), pages.end(), 0);
    int result = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canDistribute(pages, K, mid)) {
            result = mid;   
            high = mid - 1;
        }
        else {
            low = mid + 1;  
        }
    }
    return result;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> pages(n);
    for (int i = 0; i < n; i++) cin >> pages[i];
    cout << BookPages(k, pages) << endl;
    return 0;
}