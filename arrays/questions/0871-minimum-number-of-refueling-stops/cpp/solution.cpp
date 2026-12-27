// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        // Create a max heap of available fuel.
        priority_queue<int> available;
        long long reach = startFuel;
        int i = 0, stops = 0;
        while (reach < target) {
            while (i < stations.size() && stations[i][0] <= reach) {
                available.push(stations[i][1]);
                ++i;
            }
            // No reachable station remains.
            if (available.empty()) return -1;
            reach += available.top();
            available.pop();
            ++stops;
        }
        return stops;
    }
};
