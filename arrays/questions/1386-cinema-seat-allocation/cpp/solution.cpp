class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> rows;
        for (const auto& s : reservedSeats) rows[s[0]] |= 1 << (s[1] - 1);
        int answer = 2 * n;
        for (auto row : rows) {
            int mask = row.second;
            if (!(mask & 30) && !(mask & 480)) continue;
            if (!(mask & 30) || !(mask & 120) || !(mask & 480)) answer--;
            else answer -= 2;
        }
        return answer;
    }
};
