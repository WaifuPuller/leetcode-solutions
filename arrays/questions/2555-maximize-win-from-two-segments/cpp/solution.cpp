class Solution {
public:
    int maximizeWin(vector<int>& prizePositions, int k) {
        int n = prizePositions.size();
        vector<int> best(n + 1);
        int left = 0, answer = 0;
        for (int right = 0; right < n; ++right) {
            while (prizePositions[right] - prizePositions[left] > k) ++left;
            int length = right - left + 1;
            answer = max(answer, best[left] + length);
            best[right + 1] = max(best[right], length);
        }
        return answer;
    }
};
