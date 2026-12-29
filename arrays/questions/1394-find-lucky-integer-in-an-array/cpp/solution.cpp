#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> counts;
        for (int value : arr) ++counts[value];
        int answer = -1;
        for (const auto& entry : counts)
            if (entry.first == entry.second) answer = max(answer, entry.first);
        return answer;
    }
};