// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool canReorderDoubled(vector<int>& arr) {
        // Count remaining values.
        unordered_map<int, int> counts;
        for (int value : arr) {
            ++counts[value];
        }
        vector<int> values;
        for (const auto& entry : counts) {
            values.push_back(entry.first);
        }
        // Process smaller magnitudes first.
        sort(values.begin(), values.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });
        for (int value : values) {
            int count = counts[value];
            if (count == 0) {
                continue;
            }
            // Handle pairs of zeros separately.
            if (value == 0) {
                if (count % 2 != 0) {
                    return false;
                }
                counts[0] = 0;
                continue;
            }
            // Find the required partner.
            int doubled = 2 * value;
            if (counts[doubled] < count) {
                return false;
            }
            // Consume the matched partners.
            counts[doubled] -= count;
            counts[value] = 0;
        }
        return true;
    }
};