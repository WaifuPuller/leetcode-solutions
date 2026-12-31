class Solution:
    def maximumCostSubstring(self, s: str, chars: str, vals: list[int]) -> int:
        value = {chr(ord('a') + i): i + 1 for i in range(26)}
        for c, v in zip(chars, vals):
            value[c] = v
        current = best = 0
        for c in s:
            current = max(0, current + value[c])
            best = max(best, current)
        return best