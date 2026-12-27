# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def advantageCount(self, nums1, nums2):
        # Sort the available values.
        values = sorted(nums1)
        # Visit the largest opponents first.
        order = sorted(range(len(nums2)), key=lambda i: nums2[i], reverse=True)
        result = [0] * len(nums1)
        left, right = 0, len(values) - 1
        for i in order:
            # Use the largest value when it wins.
            if values[right] > nums2[i]:
                result[i] = values[right]
                right -= 1
            # Sacrifice the smallest value when no win is possible.
            else:
                result[i] = values[left]
                left += 1
        return result
