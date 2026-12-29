#include <queue>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    int minJumps(vector<int>& arr) {
        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < (int)arr.size(); ++i) groups[arr[i]].push_back(i);
        queue<int> pending;
        vector<bool> seen(arr.size(), false);
        pending.push(0);
        seen[0] = true;
        int steps = 0;
        while (!pending.empty()) {
            int size = pending.size();
            for (int count = 0; count < size; ++count) {
                int i = pending.front();
                pending.pop();
                if (i == (int)arr.size() - 1) return steps;
                auto add = [&](int j) {
                    if (j >= 0 && j < (int)arr.size() && !seen[j]) {
                        seen[j] = true;
                        pending.push(j);
                    }
                };
                auto it = groups.find(arr[i]);
                if (it != groups.end()) {
                    for (int j : it->second) add(j);
                    groups.erase(it);
                }
                add(i - 1);
                add(i + 1);
            }
            ++steps;
        }
        return -1;
    }
};