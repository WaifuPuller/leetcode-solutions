class Solution {
    vector<int> ones;
    vector<bool> lazy;
    void build(int p, int l, int r, const vector<int>& nums) {
        if (l == r) { ones[p] = nums[l]; return; }
        int m = (l+r)/2;
        build(p*2, l, m, nums); build(p*2+1, m+1, r, nums);
        ones[p] = ones[p*2] + ones[p*2+1];
    }
    void apply(int p, int l, int r) {
        ones[p] = r-l+1 - ones[p]; lazy[p] = !lazy[p];
    }
    void flip(int p, int l, int r, int a, int b) {
        if (a <= l && r <= b) { apply(p, l, r); return; }
        int m = (l+r)/2;
        if (lazy[p]) {
            apply(p*2, l, m); apply(p*2+1, m+1, r); lazy[p] = false;
        }
        if (a <= m) flip(p*2, l, m, a, b);
        if (b > m) flip(p*2+1, m+1, r, a, b);
        ones[p] = ones[p*2] + ones[p*2+1];
    }
public:
    vector<long long> handleQuery(vector<int>& nums1, vector<int>& nums2, vector<vector<int>>& queries) {
        int n = nums1.size();
        ones.assign(4*n, 0); lazy.assign(4*n, false);
        build(1, 0, n-1, nums1);
        long long total = 0;
        for (int x : nums2) total += x;
        vector<long long> result;
        for (auto& q : queries) {
            if (q[0] == 1) flip(1, 0, n-1, q[1], q[2]);
            else if (q[0] == 2) total += (long long)q[1] * ones[1];
            else result.push_back(total);
        }
        return result;
    }
};
