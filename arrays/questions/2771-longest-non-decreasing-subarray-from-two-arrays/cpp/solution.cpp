class Solution {
public:
    int maxNonDecreasingLength(vector<int>& nums1, vector<int>& nums2) {
        int a = 1, b = 1, best = 1;
        for (int i = 1; i < nums1.size(); i++) {
            int nextA = 1, nextB = 1;
            if (nums1[i - 1] <= nums1[i]) nextA = max(nextA, a + 1);
            if (nums2[i - 1] <= nums1[i]) nextA = max(nextA, b + 1);
            if (nums1[i - 1] <= nums2[i]) nextB = max(nextB, a + 1);
            if (nums2[i - 1] <= nums2[i]) nextB = max(nextB, b + 1);
            a = nextA;
            b = nextB;
            best = max(best, max(a, b));
        }
        return best;
    }
};
