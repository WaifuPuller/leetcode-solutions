class Solution:
    def beautifulSubarrays(self, nums: List[int]) -> int:
        seen = {0: 1}
        xor = answer = 0
        for x in nums:
            xor ^= x
            answer += seen.get(xor, 0)
            seen[xor] = seen.get(xor, 0) + 1
        return answer
