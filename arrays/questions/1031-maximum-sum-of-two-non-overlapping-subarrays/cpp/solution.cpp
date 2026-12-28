class Solution {
    int ordered(const vector<int>& prefix, int a, int b) {
        int bestFirst = INT_MIN, answer = INT_MIN;
        for (int end = a + b; end < (int)prefix.size(); ++end) {
            int split = end - b;
            bestFirst = max(bestFirst, prefix[split] - prefix[split - a]);
            answer = max(answer, bestFirst + prefix[end] - prefix[split]);
        }
        return answer;
    }
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        vector<int> prefix(nums.size() + 1, 0);
        for (int i = 0; i < (int)nums.size(); ++i) prefix[i + 1] = prefix[i] + nums[i];
        return max(ordered(prefix, firstLen, secondLen), ordered(prefix, secondLen, firstLen));
    }
};
