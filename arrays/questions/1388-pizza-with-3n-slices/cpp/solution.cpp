class Solution {
    int linear(vector<int>& a, int start, int end, int k) {
        vector<int> older(k + 1, -1000000000), previous(k + 1, -1000000000);
        older[0] = previous[0] = 0;
        for (int i = start; i < end; i++) {
            vector<int> current = previous;
            for (int j = 1; j <= k; j++) current[j] = max(previous[j], older[j - 1] + a[i]);
            older = previous;
            previous = current;
        }
        return previous[k];
    }
public:
    int maxSizeSlices(vector<int>& slices) {
        int k = slices.size() / 3;
        return max(linear(slices, 0, slices.size() - 1, k), linear(slices, 1, slices.size(), k));
    }
};
