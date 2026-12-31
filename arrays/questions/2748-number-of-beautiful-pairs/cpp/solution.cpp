class Solution {
    int gcdDigit(int a, int b) {
        while (b) {
            int next = a % b;
            a = b;
            b = next;
        }
        return a;
    }
public:
    int countBeautifulPairs(vector<int>& nums) {
        int counts[10] = {}, answer = 0;
        for (int num : nums) {
            int last = num % 10;
            for (int digit = 1; digit <= 9; digit++)
                if (gcdDigit(digit, last) == 1) answer += counts[digit];
            int first = num;
            while (first >= 10) first /= 10;
            counts[first]++;
        }
        return answer;
    }
};
