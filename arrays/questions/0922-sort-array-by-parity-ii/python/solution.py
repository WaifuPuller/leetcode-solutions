# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def sortArrayByParityII(self, nums):
        # Start at the first even and odd indices.
        even, odd = 0, 1
        # Read the array length.
        n = len(nums)
        # Continue while both indices exist.
        while even < n and odd < n:
            # Check the even position.
            if nums[even] % 2 == 0:
                # Advance to the next even index.
                even += 2
            # Check the odd position.
            elif nums[odd] % 2 == 1:
                # Advance to the next odd index.
                odd += 2
            else:
                # Swap the misplaced values.
                nums[even], nums[odd] = nums[odd], nums[even]
                # Advance to the next even index.
                even += 2
                # Advance to the next odd index.
                odd += 2
        return nums