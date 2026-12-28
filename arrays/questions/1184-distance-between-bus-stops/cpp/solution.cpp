class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int total = 0, oneWay = 0;
        int left = min(start, destination), right = max(start, destination);
        for (int i = 0; i < distance.size(); ++i) {
            total += distance[i];
            if (i >= left && i < right) oneWay += distance[i];
        }
        return min(oneWay, total - oneWay);
    }
};
