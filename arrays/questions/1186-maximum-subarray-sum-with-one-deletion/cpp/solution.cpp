class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int keep = arr[0], deleted = INT_MIN / 2, answer = keep;
        for (int i = 1; i < arr.size(); ++i) {
            int x = arr[i];
            deleted = max(keep, deleted + x);
            keep = max(x, keep + x);
            answer = max(answer, max(keep, deleted));
        }
        return answer;
    }
};
