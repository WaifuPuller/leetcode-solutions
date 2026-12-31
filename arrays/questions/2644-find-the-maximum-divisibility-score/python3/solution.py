class Solution:
    def maxDivScore(self, nums: list[int], divisors: list[int]) -> int:
        best = divisors[0]
        best_score = -1
        for d in divisors:
            score = sum(1 for x in nums if x % d == 0)
            if score > best_score or (score == best_score and d < best):
                best, best_score = d, score
        return best