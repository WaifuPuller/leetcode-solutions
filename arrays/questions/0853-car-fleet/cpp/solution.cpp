// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        for (int i = 0; i < position.size(); ++i)
            cars.push_back({position[i], speed[i]});
        // Sort positions in descending order.
        sort(cars.rbegin(), cars.rend());
        int fleets = 0;
        double slowest = 0;
        for (auto& car : cars) {
            // Calculate the independent arrival time.
            double time = double(target - car.first) / car.second;
            // Count a fleet only when its arrival is later.
            if (time > slowest) {
                ++fleets;
                slowest = time;
            }
        }
        return fleets;
    }
};
