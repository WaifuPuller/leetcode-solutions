class Solution {
public:
    vector<long long> countBlackBlocks(int m, int n, vector<vector<int>>& coordinates) {
        unordered_map<long long, int> blocks;
        for (auto& cell : coordinates) {
            for (int top = cell[0] - 1; top <= cell[0]; top++) {
                for (int left = cell[1] - 1; left <= cell[1]; left++) {
                    if (top < 0 || top >= m - 1 || left < 0 || left >= n - 1) continue;
                    long long key = ((long long)top << 32) | left;
                    blocks[key]++;
                }
            }
        }
        vector<long long> answer(5);
        answer[0] = (long long)(m - 1) * (n - 1) - (long long)blocks.size();
        for (auto& entry : blocks) answer[entry.second]++;
        return answer;
    }
};
