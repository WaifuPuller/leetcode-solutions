#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> sorted = nums, answer;
        sort(sorted.begin(), sorted.end());
        unordered_map<int, int> first;
        for (int i = 0; i < (int)sorted.size(); ++i) first.emplace(sorted[i], i);
        for (int value : nums) answer.push_back(first[value]);
        return answer;
    }
};