#include <algorithm>
#include <climits>
#include <map>
#include <vector>
using namespace std;

class Solution {
public:
    int makeArrayIncreasing(vector<int>& arr1, vector<int>& arr2) {
        vector<int> choices = arr2;
        sort(choices.begin(), choices.end());
        choices.erase(unique(choices.begin(), choices.end()), choices.end());
        map<int, int> states{{-1, 0}};
        for (int value : arr1) {
            map<int, int> next;
            auto update = [&](int last, int cost) {
                auto it = next.find(last);
                if (it == next.end() || cost < it->second) next[last] = cost;
            };
            for (auto entry : states) {
                int previous = entry.first, cost = entry.second;
                if (value > previous) update(value, cost);
                auto it = upper_bound(choices.begin(), choices.end(), previous);
                if (it != choices.end()) update(*it, cost + 1);
            }
            states = next;
            if (states.empty()) return -1;
        }
        int answer = INT_MAX;
        for (auto entry : states) answer = min(answer, entry.second);
        return answer;
    }
};
