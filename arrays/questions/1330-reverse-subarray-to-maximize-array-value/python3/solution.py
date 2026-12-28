class Solution(object):
    def maxValueAfterReverse(self, nums):
        base = 0
        gain = 0
        max_low = -float('inf')
        min_high = float('inf')
        for i in range(len(nums) - 1):
            a, b = nums[i], nums[i + 1]
            gap = abs(a - b)
            base += gap
            gain = max(gain, abs(nums[0] - b) - gap,
                       abs(a - nums[-1]) - gap)
            max_low = max(max_low, min(a, b))
            min_high = min(min_high, max(a, b))
        if len(nums) > 1:
            gain = max(gain, 2 * (max_low - min_high))
        return base + gain