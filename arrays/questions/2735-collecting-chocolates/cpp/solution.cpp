class Solution {
public:
    long long minCost(vector<int>& nums, int x) {
        int n = nums.size();
        vector<int> cheapest = nums;
        long long sum = 0;
        for (int v : cheapest) sum += v;
        long long best = sum;
        for (int k = 1; k < n; k++) {
            for (int j = 0; j < n; j++) {
                int next = min(cheapest[j], nums[(j + k) % n]);
                sum += next - cheapest[j];
                cheapest[j] = next;
            }
            best = min(best, sum + 1LL * k * x);
        }
        return best;
    }
};
