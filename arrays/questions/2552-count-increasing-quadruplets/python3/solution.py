class Solution:
    def countQuadruplets(self, nums: List[int]) -> int:
        n = len(nums)
        greater = [int(nums[-1] > x) for x in nums]
        answer = 0
        for k in range(n - 2, 1, -1):
            less = 0
            for j in range(k):
                if nums[j] < nums[k]:
                    less += 1
                else:
                    answer += less * greater[j]
                    greater[j] += 0
                if nums[k] > nums[j]:
                    greater[j] += 1
        return answer
