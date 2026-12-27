// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> advantageCount(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        vector<int> values = nums1, result(n), order(n);
        sort(values.begin(), values.end());
        // Create the original index order.
        iota(order.begin(), order.end(), 0);
        // Sort indices by decreasing opponent value.
        sort(order.begin(), order.end(), [&](int a, int b) {
            return nums2[a] > nums2[b];
        });
        int left = 0, right = n - 1;
        for (int i : order) {
            if (values[right] > nums2[i]) result[i] = values[right--];
            else result[i] = values[left++];
        }
        return result;
    }
};
