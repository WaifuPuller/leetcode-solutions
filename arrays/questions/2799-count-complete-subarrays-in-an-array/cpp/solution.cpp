class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_set<int> distinct(nums.begin(), nums.end());
        unordered_map<int, int> counts;
        int left = 0, answer = 0;
        for (int v : nums) {
            counts[v]++;
            while (counts.size() == distinct.size()) {
                int old = nums[left++];
                if (--counts[old] == 0) counts.erase(old);
            }
            answer += left;
        }
        return answer;
    }
};
