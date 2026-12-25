class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int largestAltitude(vector<int>& gain) {  // Define the method and its input parameters.
        int altitude = 0, highest = 0;  // Start both the current and highest altitude at zero.
        for (int change : gain) {  // Visit each change in order.
            altitude += change;  // Add the change to the current altitude.
            highest = max(highest, altitude);  // Keep the highest altitude seen.
        }  // Close the current block or class.
        return highest;  // Return the highest altitude.
    }  // Close the current block or class.
};  // Close the current block or class.
