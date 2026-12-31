class Solution {
public:
    int alternatingSubarray(vector<int>& nums) {
        int best = -1, current = 0;
        for (int i = 1; i < nums.size(); i++) {
            int diff = nums[i] - nums[i - 1];
            int expected = current % 2 == 0 ? -1 : 1;
            if (current >= 2 && diff == expected) current++;
            else if (diff == 1) current = 2;
            else current = 0;
            best = max(best, current);
        }
        return best >= 2 ? best : -1;
    }
};
