#include <algorithm>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int, int>> strength;
        for (int i = 0; i < (int)mat.size(); ++i) {
            int count = 0;
            for (int value : mat[i]) count += value;
            strength.push_back({count, i});
        }
        sort(strength.begin(), strength.end());
        vector<int> answer;
        for (int i = 0; i < k; ++i) answer.push_back(strength[i].second);
        return answer;
    }
};