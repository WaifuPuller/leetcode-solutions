class Solution {  // Define the class LeetCode calls.
    public int maxArea(int[] height) {  // Define the method returning the best area.
        int left = 0, right = height.length - 1, best = 0;  // Initialize both pointers and the best area.
        while (left < right) {  // Continue while the lines are distinct.
            int area = (right - left) * Math.min(height[left], height[right]);  // Compute width times the shorter height.
            best = Math.max(best, area);  // Update the best area.
            if (height[left] < height[right]) left++;  // Move the left pointer if its line is shorter.
            else right--;  // Otherwise move the right pointer.
        }  // Close the current block or class.
        return best;  // Return the best area.
    }  // Close the current block or class.
}  // Close the current block or class.
