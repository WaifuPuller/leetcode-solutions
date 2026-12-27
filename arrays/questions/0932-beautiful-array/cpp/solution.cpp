// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> beautifulArray(int n) {
        // Start with 1.
        vector<int> values = {1};
        while (values.size() < n) {
            // Build the next sequence.
            vector<int> next;
            for (int x : values) {
                // Keep valid odd values.
                if (2 * x - 1 <= n) {
                    next.push_back(2 * x - 1);
                }
            }
            for (int x : values) {
                // Keep valid even values.
                if (2 * x <= n) {
                    next.push_back(2 * x);
                }
            }
            // Advance to the next sequence.
            values.swap(next);
        }
        return values;
    }
};