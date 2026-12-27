// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size(), best = n + 1;
        // Use a wide integer for cumulative sums.
        vector<long long> prefix(n + 1);
        for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + nums[i];
        // Store promising starting indices.
        deque<int> candidates;
        for (int i = 0; i <= n; ++i) {
            // Maintain the candidate deque.
            while (!candidates.empty() && prefix[i] - prefix[candidates.front()] >= k) {
                best = min(best, i - candidates.front());
                candidates.pop_front();
            }
            // Maintain the candidate deque.
            while (!candidates.empty() && prefix[candidates.back()] >= prefix[i])
                candidates.pop_back();
            candidates.push_back(i);
        }
        return best <= n ? best : -1;
    }
};
