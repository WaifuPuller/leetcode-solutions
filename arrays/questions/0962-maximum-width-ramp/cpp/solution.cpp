// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        // Store useful left indices.
        stack<int> candidates;
        for (int i = 0; i < nums.size(); ++i) {
            if (candidates.empty() || nums[i] < nums[candidates.top()]) {
                candidates.push(i);
            }
        }
        int best = 0;
        for (int right = static_cast<int>(nums.size()) - 1; right >= 0; --right) {
            // Pop matching left endpoints.
            while (!candidates.empty() && nums[candidates.top()] <= nums[right]) {
                // Read the left endpoint.
                int left = candidates.top();
                candidates.pop();
                // Update the maximum width.
                best = max(best, right - left);
            }
        }
        return best;
    }
};