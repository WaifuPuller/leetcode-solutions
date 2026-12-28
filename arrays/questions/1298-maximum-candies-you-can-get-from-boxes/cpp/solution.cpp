#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    int maxCandies(vector<int>& status, vector<int>& candies, vector<vector<int>>& keys,
                   vector<vector<int>>& containedBoxes, vector<int>& initialBoxes) {
        int n = status.size(), total = 0;
        vector<bool> owned(n, false), opened(n, false);
        stack<int> boxes;
        for (int box : initialBoxes) {
            owned[box] = true;
            boxes.push(box);
        }
        while (!boxes.empty()) {
            int box = boxes.top();
            boxes.pop();
            if (opened[box] || status[box] == 0) continue;
            opened[box] = true;
            total += candies[box];
            for (int key : keys[box]) {
                status[key] = 1;
                if (owned[key] && !opened[key]) boxes.push(key);
            }
            for (int child : containedBoxes[box]) {
                if (!owned[child]) {
                    owned[child] = true;
                    boxes.push(child);
                }
            }
        }
        return total;
    }
};