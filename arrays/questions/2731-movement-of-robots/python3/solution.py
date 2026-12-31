class Solution:
    def sumDistance(self, nums, s, d):
        positions = sorted(x + (d if direction == 'R' else -d)
                           for x, direction in zip(nums, s))
        prefix = 0
        total = 0
        for i, x in enumerate(positions):
            total += x * i - prefix
            prefix += x
        return total % 1000000007
