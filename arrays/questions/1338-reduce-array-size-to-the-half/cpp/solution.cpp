#include <algorithm>
#include <functional>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int, int> counts;
        for (int value : arr) ++counts[value];
        vector<int> frequencies;
        for (const auto& entry : counts) frequencies.push_back(entry.second);
        sort(frequencies.begin(), frequencies.end(), greater<int>());
        int removed = 0, used = 0;
        for (int count : frequencies) {
            removed += count;
            ++used;
            if (removed * 2 >= (int)arr.size()) return used;
        }
        return used;
    }
};