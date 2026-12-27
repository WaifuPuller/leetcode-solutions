// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> threeEqualParts(vector<int>& arr) {
        // Count the ones.
        int ones = accumulate(arr.begin(), arr.end(), 0);
        if (ones == 0) {
            return {0, static_cast<int>(arr.size()) - 1};
        }
        if (ones % 3 != 0) {
            return {-1, -1};
        }
        // Find the number of ones per part.
        int each = ones / 3;
        // Collect indices of ones.
        vector<int> positions;
        for (int i = 0; i < arr.size(); ++i) {
            if (arr[i] == 1) {
                positions.push_back(i);
            }
        }
        // Locate the three starting ones.
        int a = positions[0], b = positions[each], c = positions[2 * each];
        // Compare bits through the last suffix.
        while (c < arr.size()) {
            // Reject a mismatched bit.
            if (arr[a] != arr[b] || arr[a] != arr[c]) {
                return {-1, -1};
            }
            ++a;
            ++b;
            ++c;
        }
        // Return the split indices.
        return {a - 1, b};
    }
};