// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int total = 0;
        for (int x : nums) if (x % 2 == 0) total += x;
        vector<int> answer;
        for (const auto& query : queries) {
            int value = query[0], index = query[1];
            if (nums[index] % 2 == 0) total -= nums[index];
            nums[index] += value;
            if (nums[index] % 2 == 0) total += nums[index];
            answer.push_back(total);
        }
        return answer;
    }
};
