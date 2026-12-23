class Solution:  # Define the class LeetCode calls.
    def canPlaceFlowers(self, flowerbed, n):  # Receive the row and the number of flowers needed.
        for i in range(len(flowerbed)):  # Visit each position from left to right.
            if n == 0:  # Check whether enough flowers have been planted.
                return True  # Finish early when the goal is met.
            left_empty = i == 0 or flowerbed[i - 1] == 0  # The left edge has no neighbor to block planting.
            right_empty = i == len(flowerbed) - 1 or flowerbed[i + 1] == 0  # Check the right neighbor or edge.
            if flowerbed[i] == 0 and left_empty and right_empty:  # Plant only when all three checks pass.
                flowerbed[i] = 1  # Mark the new flower.
                n -= 1  # Reduce the number still needed.
        return n == 0  # Report whether the goal was met.
