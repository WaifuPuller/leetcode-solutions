class Solution {
public:
    int sumDistance(vector<int>& nums, string s, int d) {
        vector<long long> positions;
        for (int i = 0; i < nums.size(); i++)
            positions.push_back((long long)nums[i] + (s[i] == 'R' ? d : -d));
        sort(positions.begin(), positions.end());
        long long prefix = 0, total = 0, mod = 1000000007;
        for (int i = 0; i < positions.size(); i++) {
            total = (total + positions[i] * i - prefix) % mod;
            prefix += positions[i];
        }
        return (total + mod) % mod;
    }
};
