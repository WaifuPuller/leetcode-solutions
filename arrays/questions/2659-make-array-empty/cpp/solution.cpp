class Solution {
    int prefix(const vector<int>& bit, int i) {
        int total = 0;
        while (i > 0) { total += bit[i]; i -= i & -i; }
        return total;
    }
    void remove(vector<int>& bit, int i) {
        for (i++; i < (int)bit.size(); i += i & -i) --bit[i];
    }
public:
    long long countOperationsToEmptyArray(vector<int>& nums) {
        int n = nums.size(), cursor = 0, remaining = n;
        vector<int> bit(n + 1), order(n);
        for (int i = 0; i < n; ++i) { bit[i + 1] = (i + 1) & -(i + 1); order[i] = i; }
        sort(order.begin(), order.end(), [&](int a, int b) { return nums[a] < nums[b]; });
        long long answer = 0;
        for (int pos : order) {
            int before = prefix(bit, cursor), through = prefix(bit, pos + 1);
            answer += pos >= cursor ? through - before : remaining - before + through;
            remove(bit, pos);
            --remaining;
            cursor = pos + 1;
        }
        return answer;
    }
};