class Solution:
    def threeSumClosest(self, nums, target):
        # Sorting lets us move toward larger or smaller sums.
        nums.sort()
        # Start with a real triple so best is always a valid answer.
        best = nums[0] + nums[1] + nums[2]

        for i in range(len(nums) - 2):
            left = i + 1
            right = len(nums) - 1
            while left < right:
                total = nums[i] + nums[left] + nums[right]
                if abs(total - target) < abs(best - target):
                    best = total
                if total == target:
                    return total  # No sum can be closer.
                if total < target:
                    left += 1  # Choose a larger second number.
                else:
                    right -= 1  # Choose a smaller third number.
        return best
