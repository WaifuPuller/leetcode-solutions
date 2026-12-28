#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int smallest = INT_MAX;
        vector<vector<int>> pairs;
        for (int i = 1; i < static_cast<int>(arr.size()); ++i) {
            int difference = arr[i] - arr[i - 1];
            if (difference < smallest) {
                smallest = difference;
                pairs.clear();
            }
            if (difference == smallest) {
                pairs.push_back({arr[i - 1], arr[i]});
            }
        }
        return pairs;
    }
};
