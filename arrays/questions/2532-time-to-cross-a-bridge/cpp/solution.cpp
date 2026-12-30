#include <algorithm>
#include <functional>
#include <queue>
#include <utility>
#include <vector>
class Solution {
public:
    int findCrossingTime(int n, int k, std::vector<std::vector<int>>& time) {
        auto priority = [&](int a, int b) {
            int x = time[a][0] + time[a][2], y = time[b][0] + time[b][2];
            return x == y ? a < b : x < y;
        };
        std::priority_queue<int, std::vector<int>, decltype(priority)> left(priority), right(priority);
        using Job = std::pair<int,int>;
        std::priority_queue<Job, std::vector<Job>, std::greater<Job>> picking, putting;
        for (int i = 0; i < k; ++i) left.push(i);
        int now = 0;
        while (n || !right.empty() || !picking.empty()) {
            while (!picking.empty() && picking.top().first <= now) {
                right.push(picking.top().second); picking.pop();
            }
            while (!putting.empty() && putting.top().first <= now) {
                left.push(putting.top().second); putting.pop();
            }
            if (!right.empty()) {
                int i = right.top(); right.pop();
                now += time[i][2];
                putting.push({now + time[i][3], i});
            } else if (n && !left.empty()) {
                int i = left.top(); left.pop();
                now += time[i][0]; --n;
                picking.push({now + time[i][1], i});
            } else {
                int next = 2147483647;
                if (!picking.empty()) next = std::min(next, picking.top().first);
                if (n && !putting.empty()) next = std::min(next, putting.top().first);
                now = next;
            }
        }
        return now;
    }
};
