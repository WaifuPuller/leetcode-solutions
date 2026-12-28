class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> changes(n + 1, 0);
        for (const auto& booking : bookings) {
            changes[booking[0] - 1] += booking[2];
            changes[booking[1]] -= booking[2];
        }
        vector<int> answer(n);
        int current = 0;
        for (int i = 0; i < n; ++i) {
            current += changes[i];
            answer[i] = current;
        }
        return answer;
    }
};
