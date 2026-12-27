// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        // Read the array length.
        int n = arr.size();
        // Require room for both slopes.
        if (n < 3) {
            return false;
        }
        // Start at the first position.
        int i = 0;
        // Climb while values increase.
        while (i + 1 < n && arr[i] < arr[i + 1]) {
            ++i;
        }
        // Reject a peak at either end.
        if (i == 0 || i == n - 1) {
            return false;
        }
        // Descend while values decrease.
        while (i + 1 < n && arr[i] > arr[i + 1]) {
            ++i;
        }
        // Check that the scan reached the end.
        return i == n - 1;
    }
};