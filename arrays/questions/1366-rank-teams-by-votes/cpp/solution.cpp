#include <algorithm>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
    string rankTeams(vector<string>& votes) {
        int n = votes[0].size();
        int counts[26][26] = {};
        for (const string& vote : votes)
            for (int i = 0; i < n; ++i) ++counts[vote[i] - 'A'][i];
        string teams = votes[0];
        sort(teams.begin(), teams.end(), [&](char a, char b) {
            for (int i = 0; i < n; ++i) {
                if (counts[a - 'A'][i] != counts[b - 'A'][i])
                    return counts[a - 'A'][i] > counts[b - 'A'][i];
            }
            return a < b;
        });
        return teams;
    }
};