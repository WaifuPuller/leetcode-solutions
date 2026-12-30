class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        unordered_map<int, int> seen;
        seen[0] = 1;
        int xorValue = 0;
        long long answer = 0;
        for (int x : nums) {
            xorValue ^= x;
            answer += seen[xorValue]++;
        }
        return answer;
    }
};
