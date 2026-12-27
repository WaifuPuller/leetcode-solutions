// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        // Collect the flip lengths.
        vector<int> flips;
        // Shrink the unsorted prefix.
        for (int size = arr.size(); size > 1; --size) {
            // Find the largest value.
            int index = max_element(arr.begin(), arr.begin() + size) - arr.begin();
            if (index == size - 1) {
                continue;
            }
            if (index > 0) {
                // Reverse the prefix.
                reverse(arr.begin(), arr.begin() + index + 1);
                flips.push_back(index + 1);
            }
            // Reverse the prefix.
            reverse(arr.begin(), arr.begin() + size);
            flips.push_back(size);
        }
        return flips;
    }
};