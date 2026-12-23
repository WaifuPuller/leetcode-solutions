class Solution:  # Define the class LeetCode calls.
    def maxArea(self, height):  # Define the method receiving the heights.
        left, right = 0, len(height) - 1  # Start at the two ends.
        best = 0  # Remember the largest area seen.
        while left < right:  # Continue while two distinct lines remain.
            area = (right - left) * min(height[left], height[right])  # Multiply width by the shorter height.
            best = max(best, area)  # Keep the larger of the old and new areas.
            if height[left] < height[right]:  # Check whether the left line is shorter.
                left += 1  # Move the shorter left line inward.
            else:  # Otherwise the right line is no taller.
                right -= 1  # Move the right line inward.
        return best  # Return the largest area.
