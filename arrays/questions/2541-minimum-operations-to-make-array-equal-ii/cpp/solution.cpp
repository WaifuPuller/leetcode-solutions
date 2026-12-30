class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2, int k) {
        long long balance = 0, moves = 0;
        for (int i = 0; i < nums1.size(); ++i) {
            long long diff = (long long)nums2[i] - nums1[i];
            if (k == 0) { if (diff != 0) return -1; else continue; }
            if (diff % k != 0) return -1;
            balance += diff;
            if (diff > 0) moves += diff / k;
        }
        return balance == 0 ? moves : -1;
    }
};
