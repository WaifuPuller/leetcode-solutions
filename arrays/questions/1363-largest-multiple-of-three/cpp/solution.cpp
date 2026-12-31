class Solution {
public:
    string largestMultipleOfThree(vector<int>& digits) {
        int count[10] = {};
        int sum = 0;
        for (int d : digits) { count[d]++; sum += d; }
        int rem = sum % 3;
        if (rem != 0) {
            int d = rem;
            while (d <= 9 && count[d] == 0) d += 3;
            if (d <= 9) count[d]--;
            else {
                int needed = 2;
                for (int v = 3 - rem; v <= 9 && needed; v += 3) {
                    while (count[v] && needed) { count[v]--; needed--; }
                }
            }
        }
        string answer;
        for (int d = 9; d >= 0; d--) answer.append(count[d], char('0' + d));
        if (answer.empty()) return "";
        if (answer[0] == '0') return "0";
        return answer;
    }
};
