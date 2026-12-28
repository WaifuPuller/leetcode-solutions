class Solution:
    def numEquivDominoPairs(self, dominoes: list[list[int]]) -> int:
        counts = {}
        answer = 0
        for a, b in dominoes:
            key = (min(a, b), max(a, b))
            answer += counts.get(key, 0)
            counts[key] = counts.get(key, 0) + 1
        return answer
