class Solution:
    def getSubarrayBeauty(self, nums: list[int], k: int, x: int) -> list[int]:
        count = [0] * 51
        ans = []
        for i, value in enumerate(nums):
            if value < 0:
                count[value + 50] += 1
            if i >= k and nums[i - k] < 0:
                count[nums[i - k] + 50] -= 1
            if i >= k - 1:
                left = x
                beauty = 0
                for v in range(-50, 0):
                    left -= count[v + 50]
                    if left <= 0:
                        beauty = v
                        break
                ans.append(beauty)
        return ans