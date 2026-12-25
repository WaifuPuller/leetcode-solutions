class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int minEatingSpeed(vector<int>& piles, int h) {  // Define the method and its parameters.
        int left = 1, right = *max_element(piles.begin(), piles.end());  // Bound the speed using the largest pile.
        while (left < right) {  // Define the method and its parameters.
            int mid = left + (right - left) / 2;  // Try the middle speed.
            long long hours = 0;  // Use a wide total for hours.
            for (int pile : piles) hours += (pile + (long long)mid - 1) / mid;  // Round each pile's time upward.
            if (hours <= h) right = mid;  // Keep this feasible speed.
            else left = mid + 1;  // Search faster speeds.
        }  // Close the current block or class.
        return left;  // Return the smallest feasible speed.
    }  // Close the current block or class.
};  // Close the current block or class.
