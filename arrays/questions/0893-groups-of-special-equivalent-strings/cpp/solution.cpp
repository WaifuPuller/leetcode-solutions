// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numSpecialEquivGroups(vector<string>& words) {
        set<pair<string, string>> groups;
        for (const string& word : words) {
            string even, odd;
            for (int i = 0; i < word.size(); ++i) {
                if (i % 2 == 0) even += word[i];
                else odd += word[i];
            }
            // Sort the even characters.
            sort(even.begin(), even.end());
            // Sort the odd characters.
            sort(odd.begin(), odd.end());
            // Store the signature once.
            groups.insert({even, odd});
        }
        return groups.size();
    }
};
