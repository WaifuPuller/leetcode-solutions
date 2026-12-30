#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string> result;
        string previous;
        for (const string& word : words) {
            string key = word;
            sort(key.begin(), key.end());
            if (result.empty() || key != previous) {
                result.push_back(word);
                previous = key;
            }
        }
        return result;
    }
};
