class Solution(object):
    def secondGreaterElement(self, nums):
        answer = [-1] * len(nums)
        first, second = [], []
        for i, x in enumerate(nums):
            while second and nums[second[-1]] < x:
                answer[second.pop()] = x
            moved = []
            while first and nums[first[-1]] < x:
                moved.append(first.pop())
            second.extend(reversed(moved))
            first.append(i)
        return answer
