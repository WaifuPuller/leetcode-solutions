class Solution:
    def lastStoneWeightII(self, stones: list[int]) -> int:
        total = sum(stones)
        target = total // 2
        possible = [False] * (target + 1)
        possible[0] = True
        for stone in stones:
            for weight in range(target, stone - 1, -1):
                possible[weight] = possible[weight] or possible[weight - stone]
        for weight in range(target, -1, -1):
            if possible[weight]:
                return total - 2 * weight
        return 0
