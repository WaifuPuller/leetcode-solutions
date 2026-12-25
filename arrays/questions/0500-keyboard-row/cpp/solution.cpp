// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> rows = {"qwertyuiop", "asdfghjkl", "zxcvbnm"}, answer;
        for (const string& word : words) {
            for (const string& row : rows) {
                bool fits = true;
                for (char c : word) {
                    if (row.find(tolower(c)) == string::npos) { fits = false; break; }
                }
                if (fits) { answer.push_back(word); break; }
            }
        }
        return answer;
    }
};