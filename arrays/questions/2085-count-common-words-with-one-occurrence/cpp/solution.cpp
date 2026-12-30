#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> a, b;
        for (const string& w : words1) ++a[w];
        for (const string& w : words2) ++b[w];
        int count = 0;
        for (const auto& entry : a)
            if (entry.second == 1 && b[entry.first] == 1) ++count;
        return count;
    }
};
