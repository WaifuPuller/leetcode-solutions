class Solution {
public:
    int countWays(vector<vector<int>>& ranges) {
        sort(ranges.begin(), ranges.end());
        int groups = 0, end = -1;
        for (auto& range : ranges) {
            if (range[0] > end) ++groups;
            end = max(end, range[1]);
        }
        long long answer = 1;
        for (int i = 0; i < groups; ++i) answer = answer * 2 % 1000000007;
        return answer;
    }
};
