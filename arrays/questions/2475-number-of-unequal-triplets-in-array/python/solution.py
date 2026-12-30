class Solution(object):
    def unequalTriplets(self, nums):
        counts = {}
        for x in nums:
            counts[x] = counts.get(x, 0) + 1
        seen = pairs = answer = 0
        for count in counts.values():
            answer += pairs * count
            pairs += seen * count
            seen += count
        return answer
