// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        // Already at the destination.
        if (source == target) return 0;
        // Map each stop to all buses serving it.
        unordered_map<int, vector<int>> busesAt;
        for (int bus = 0; bus < routes.size(); ++bus)
            for (int stop : routes[bus]) busesAt[stop].push_back(bus);
        // Queue buses in breadth-first order.
        queue<int> q;
        vector<bool> seen(routes.size(), false);
        for (int bus : busesAt[source]) {
            q.push(bus);
            seen[bus] = true;
        }
        // The initial buses each require one ride.
        int count = 1;
        while (!q.empty()) {
            for (int remaining = q.size(); remaining > 0; --remaining) {
                int bus = q.front();
                q.pop();
                for (int stop : routes[bus]) {
                    if (stop == target) return count;
                    auto it = busesAt.find(stop);
                    if (it == busesAt.end()) continue;
                    for (int nextBus : it->second) {
                        if (!seen[nextBus]) {
                            seen[nextBus] = true;
                            q.push(nextBus);
                        }
                    }
                    busesAt.erase(it);
                }
            }
            ++count;
        }
        return -1;
    }
};
