# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def smallestDistancePair(self, nums, k):
        nums.sort()
        def count(distance):
            left = total = 0
            for right in range(len(nums)):
                while nums[right] - nums[left] > distance:
                    left += 1
                total += right - left
            return total
        low, high = 0, nums[-1] - nums[0]
        while low < high:
            mid = (low + high) // 2
            if count(mid) >= k:
                high = mid
            else:
                low = mid + 1
        return low
