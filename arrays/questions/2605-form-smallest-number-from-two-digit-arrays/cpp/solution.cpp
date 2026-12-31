class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        bool seen[10] = {};
        for (int x : nums1) seen[x] = true;
        int common = 10;
        for (int x : nums2) if (seen[x]) common = min(common, x);
        if (common < 10) return common;
        int a = *min_element(nums1.begin(), nums1.end());
        int b = *min_element(nums2.begin(), nums2.end());
        return 10 * min(a, b) + max(a, b);
    }
};