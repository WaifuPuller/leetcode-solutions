class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int findMinArrowShots(vector<vector<int>>& points) {  // Define the method and its parameters.
        if (points.empty()) return 0;  // Handle an empty input.
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });  // Order balloons by right endpoint.
        int arrows = 1, position = points[0][1];  // Fire at the first end.
        for (int i = 1; i < points.size(); i++) {  // Define the method and its parameters.
            if (points[i][0] > position) {  // Define the method and its parameters.
                arrows++;  // Fire a new arrow.
                position = points[i][1];  // Aim at this balloon's end.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return arrows;  // Return the number of arrows.
    }  // Close the current block or class.
};  // Close the current block or class.
