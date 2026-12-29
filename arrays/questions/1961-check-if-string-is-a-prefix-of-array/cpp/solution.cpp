#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string joined;
        for (const string& word : words) {
            joined += word;
            if (joined.size() >= s.size()) return joined == s;
        }
        return false;
    }
};