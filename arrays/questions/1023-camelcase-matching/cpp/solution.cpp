class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> answer;
        for (const string& query : queries) {
            int i = 0;
            bool valid = true;
            for (char ch : query) {
                if (i < (int)pattern.size() && ch == pattern[i]) ++i;
                else if (ch >= 'A' && ch <= 'Z') { valid = false; break; }
            }
            answer.push_back(valid && i == (int)pattern.size());
        }
        return answer;
    }
};
