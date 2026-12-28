#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        sort(folder.begin(), folder.end());
        vector<string> answer;
        for (const string& path : folder) {
            if (!answer.empty()) {
                string prefix = answer.back() + "/";
                if (path.compare(0, prefix.size(), prefix) == 0) continue;
            }
            answer.push_back(path);
        }
        return answer;
    }
};
