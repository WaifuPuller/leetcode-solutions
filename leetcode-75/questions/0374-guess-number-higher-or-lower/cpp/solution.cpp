class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int guessNumber(int n) {  // Define the method and its parameters.
        int left = 1, right = n;  // Set the inclusive range.
        while (left <= right) {  // Define the method and its parameters.
            int mid = left + (right - left) / 2;  // Choose the middle without overflowing.
            int result = guess(mid);  // Ask the provided API.
            if (result == 0) return mid;  // Return a matching guess.
            if (result < 0) right = mid - 1;  // Discard numbers at or above the guess.
            else left = mid + 1;  // Discard numbers at or below the guess.
        }  // Close the current block or class.
        return -1;  // Provide an unreachable fallback.
    }  // Close the current block or class.
};  // Close the current block or class.
