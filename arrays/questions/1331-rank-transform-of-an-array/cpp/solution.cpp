#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());
        unordered_map<int, int> ranks;
        for (int value : sorted) {
            if (!ranks.count(value)) {
                int rank = ranks.size() + 1;
                ranks[value] = rank;
            }
        }
        vector<int> answer;
        for (int value : arr) answer.push_back(ranks[value]);
        return answer;
    }
};