#include <algorithm>
#include <functional>
#include <queue>
#include <vector>
using namespace std;
class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        sort(events.begin(), events.end());
        priority_queue<int, vector<int>, greater<int>> ends;
        int i = 0, day = 0, attended = 0;
        while (i < (int)events.size() || !ends.empty()) {
            if (ends.empty() && i < (int)events.size())
                day = max(day, events[i][0]);
            while (i < (int)events.size() && events[i][0] <= day)
                ends.push(events[i++][1]);
            while (!ends.empty() && ends.top() < day) ends.pop();
            if (!ends.empty()) {
                ends.pop();
                ++attended;
                ++day;
            }
        }
        return attended;
    }
};