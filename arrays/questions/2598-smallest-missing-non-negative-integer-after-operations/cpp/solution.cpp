class Solution {
public:
    int findSmallestInteger(vector<int>& nums, int value) {
        vector<int> counts(value);
        for (int x : nums) ++counts[(x % value + value) % value];
        int answer = 0;
        while (counts[answer % value] > 0) {
            --counts[answer % value];
            ++answer;
        }
        return answer;
    }
};
