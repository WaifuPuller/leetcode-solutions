// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        unordered_set<string> dictionary(words.begin(), words.end());
        vector<string> answer;
        for (const string& word : words) {
            int n = word.size();
            if (!n) continue;
            vector<bool> reachable(n + 1);
            reachable[0] = true;
            for (int end = 1; end <= n; ++end) {
                for (int start = 0; start < end; ++start) {
                    if (start == 0 && end == n) continue;
                    if (reachable[start] && dictionary.count(word.substr(start, end - start))) {
                        reachable[end] = true;
                        break;
                    }
                }
            }
            if (reachable[n]) answer.push_back(word);
        }
        return answer;
    }
};