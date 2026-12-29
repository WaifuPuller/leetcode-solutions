#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bool letters[26] = {};
        for (char ch : allowed) letters[ch - 'a'] = true;
        int count = 0;
        for (const string& word : words) {
            bool valid = true;
            for (char ch : word) {
                if (!letters[ch - 'a']) {
                    valid = false;
                    break;
                }
            }
            if (valid) ++count;
        }
        return count;
    }
};