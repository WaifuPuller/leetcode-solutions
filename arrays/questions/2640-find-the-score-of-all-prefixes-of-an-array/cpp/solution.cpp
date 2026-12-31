class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        vector<long long> ans;
        long long score = 0;
        int largest = 0;
        for (int x : nums) {
            largest = max(largest, x);
            score += (long long)x + largest;
            ans.push_back(score);
        }
        return ans;
    }
};