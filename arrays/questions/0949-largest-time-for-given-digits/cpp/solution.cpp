// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    string largestTimeFromDigits(vector<int>& arr) {
        // Copy the digits.
        vector<int> digits = arr;
        // Start from the smallest ordering.
        sort(digits.begin(), digits.end());
        // Mark that no valid time is found.
        int best = -1;
        // Visit each ordering.
        do {
            // Read the hour.
            int hour = 10 * digits[0] + digits[1];
            // Read the minute.
            int minute = 10 * digits[2] + digits[3];
            // Check the time bounds.
            if (hour < 24 && minute < 60) {
                // Keep the latest time.
                best = max(best, 60 * hour + minute);
            }
        } while (next_permutation(digits.begin(), digits.end()));
        if (best < 0) {
            return "";
        }
        // Read the hour.
        int hour = best / 60, minute = best % 60;
        return (hour < 10 ? "0" : "") + to_string(hour) + ":" +
               (minute < 10 ? "0" : "") + to_string(minute);
    }
};