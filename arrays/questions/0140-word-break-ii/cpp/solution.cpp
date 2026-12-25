// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<string> dfs(int start, const string& s, const unordered_set<string>& words,
                       unordered_map<int, vector<string>>& memo) {
        if (start == (int)s.size()) return {""};
        if (memo.count(start)) return memo[start];
        vector<string> sentences;
        for (int end = start + 1; end <= (int)s.size(); ++end) {
            string word = s.substr(start, end - start);
            if (words.count(word)) {
                for (const string& suffix : dfs(end, s, words, memo)) {
                    sentences.push_back(word + (suffix.empty() ? "" : " " + suffix));
                }
            }
        }
        return memo[start] = sentences;
    }
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> words(wordDict.begin(), wordDict.end());
        unordered_map<int, vector<string>> memo;
        return dfs(0, s, words, memo);
    }
};
