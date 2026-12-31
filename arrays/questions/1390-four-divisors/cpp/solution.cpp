class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int answer = 0;
        for (int value : nums) {
            int count = 0, total = 0;
            for (int d = 1; d * d <= value && count <= 4; d++) {
                if (value % d == 0) {
                    count++;
                    total += d;
                    if (d * d != value) { count++; total += value / d; }
                }
            }
            if (count == 4) answer += total;
        }
        return answer;
    }
};
