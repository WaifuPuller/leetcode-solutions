class Solution(object):
    def numberOfSubarrays(self, nums, k):
        def at_most(limit):
            if limit < 0:
                return 0
            left = 0
            odds = 0
            count = 0
            for right, value in enumerate(nums):
                odds += value % 2
                while odds > limit:
                    odds -= nums[left] % 2
                    left += 1
                count += right - left + 1
            return count

        return at_most(k) - at_most(k - 1)
