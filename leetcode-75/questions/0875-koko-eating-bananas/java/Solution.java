class Solution {  // Define the class used by LeetCode.
    public int minEatingSpeed(int[] piles, int h) {  // Define the method and its parameters.
        int left = 1, right = 0;  // Initialize the speed bounds.
        for (int pile : piles) right = Math.max(right, pile);  // Find the largest pile.
        while (left < right) {  // Define the method and its parameters.
            int mid = left + (right - left) / 2;  // Try the middle speed.
            long hours = 0;  // Use a wide total for hours.
            for (int pile : piles) hours += (pile + (long)mid - 1) / mid;  // Round each pile's time upward.
            if (hours <= h) right = mid;  // Keep this feasible speed.
            else left = mid + 1;  // Search faster speeds.
        }  // Close the current block or class.
        return left;  // Return the smallest feasible speed.
    }  // Close the current block or class.
}  // Close the current block or class.
