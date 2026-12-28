class Solution {
public:
    int maxAbsValExpr(vector<int>& arr1, vector<int>& arr2) {
        int answer = 0;
        for (int sign2 : {-1, 1}) {
            for (int signi : {-1, 1}) {
                int low = arr1[0] + sign2 * arr2[0], high = low;
                for (int i = 1; i < (int)arr1.size(); ++i) {
                    int value = arr1[i] + sign2 * arr2[i] + signi * i;
                    low = min(low, value);
                    high = max(high, value);
                }
                answer = max(answer, high - low);
            }
        }
        return answer;
    }
};
