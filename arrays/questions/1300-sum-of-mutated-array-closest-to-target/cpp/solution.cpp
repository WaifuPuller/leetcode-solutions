#include <algorithm>
#include <cstdlib>
#include <vector>
using namespace std;

class Solution {
    long long total(const vector<int>& arr, int cap) {
        long long sum = 0;
        for (int x : arr) sum += min(x, cap);
        return sum;
    }
public:
    int findBestValue(vector<int>& arr, int target) {
        int low = 0, high = *max_element(arr.begin(), arr.end());
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (total(arr, mid) < target) low = mid + 1;
            else high = mid;
        }
        if (low > 0 && abs(total(arr, low - 1) - target) <= abs(total(arr, low) - target))
            return low - 1;
        return low;
    }
};