class Solution {
public:
    vector<vector<int>> substringXorQueries(string s, vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> first;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '0') { if (!first.count(0)) first[0] = {i, i}; continue; }
            int value = 0;
            for (int j = i; j < s.size() && j < i + 30; ++j) {
                value = value * 2 + s[j] - '0';
                if (!first.count(value)) first[value] = {i, j};
            }
        }
        vector<vector<int>> result;
        for (auto& q : queries) {
            int target = q[0] ^ q[1];
            if (first.count(target)) result.push_back(first[target]);
            else result.push_back({-1, -1});
        }
        return result;
    }
};
