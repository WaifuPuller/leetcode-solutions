class Solution {
public:
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        vector<int> prefix(s.size() + 1, 0);
        for (int i = 0; i < s.size(); ++i)
            prefix[i + 1] = prefix[i] ^ (1 << (s[i] - 'a'));
        vector<bool> answer;
        for (const auto& query : queries) {
            int mask = prefix[query[1] + 1] ^ prefix[query[0]];
            int odd = __builtin_popcount(mask);
            answer.push_back(odd / 2 <= query[2]);
        }
        return answer;
    }
};
