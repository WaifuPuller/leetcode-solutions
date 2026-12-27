// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        // Count earlier values and pair sums.
        unordered_map<int, long long> singles, pairs;
        long long answer = 0;
        for (int value : arr) {
            // Find the required earlier pair sum.
            auto found = pairs.find(target - value);
            // Check whether the pair sum exists.
            if (found != pairs.end()) {
                // Count triples ending here.
                answer += found->second;
            }
            for (const auto& entry : singles) {
                // Record new pairs.
                pairs[entry.first + value] += entry.second;
            }
            // Record the current value.
            ++singles[value];
        }
        return static_cast<int>(answer % 1000000007);
    }
};