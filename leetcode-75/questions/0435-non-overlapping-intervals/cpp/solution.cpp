class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {  // Define the method and its parameters.
        if (intervals.empty()) return 0;  // Handle an empty input.
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });  // Order intervals by end.
        int end = intervals[0][1], removed = 0;  // Keep the first interval.
        for (int i = 1; i < intervals.size(); i++) {  // Define the method and its parameters.
            if (intervals[i][0] < end) removed++;  // Remove an overlapping interval.
            else end = intervals[i][1];  // Keep a compatible interval.
        }  // Close the current block or class.
        return removed;  // Return the number removed.
    }  // Close the current block or class.
};  // Close the current block or class.
