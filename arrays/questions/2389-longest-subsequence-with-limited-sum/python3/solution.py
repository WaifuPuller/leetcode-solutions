class Solution(object):
    def answerQueries(self, nums, queries):
        from bisect import bisect_right
        nums.sort()
        prefix = []
        total = 0
        for x in nums:
            total += x
            prefix.append(total)
        return [bisect_right(prefix, q) for q in queries]
