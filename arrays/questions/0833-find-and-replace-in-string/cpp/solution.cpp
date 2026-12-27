// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    string findReplaceString(string s, vector<int>& indices, vector<string>& sources, vector<string>& targets) {
        // Record matching operation indices.
        unordered_map<int, int> matches;
        for (int i = 0; i < indices.size(); ++i) {
            if (s.compare(indices[i], sources[i].size(), sources[i]) == 0) {
                matches[indices[i]] = i;
            }
        }
        string result;
        int pos = 0;
        // Build the output while scanning the original positions.
        while (pos < s.size()) {
            if (matches.count(pos)) {
                int i = matches[pos];
                result += targets[i];
                pos += sources[i].size();
            } else {
                result += s[pos];
                ++pos;
            }
        }
        return result;
    }
};
