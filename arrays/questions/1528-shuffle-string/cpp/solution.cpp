#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string result(s.size(), ' ');
        for (int i = 0; i < (int)s.size(); ++i) {
            result[indices[i]] = s[i];
        }
        return result;
    }
};