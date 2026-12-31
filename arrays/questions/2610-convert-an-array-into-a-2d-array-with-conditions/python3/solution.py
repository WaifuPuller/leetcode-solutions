class Solution:
    def findMatrix(self, nums: list[int]) -> list[list[int]]:
        count = [0] * (len(nums) + 1)
        rows = []
        for x in nums:
            row = count[x]
            count[x] += 1
            if row == len(rows):
                rows.append([])
            rows[row].append(x)
        return rows