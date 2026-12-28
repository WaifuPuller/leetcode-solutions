class Solution:
    def numMovesStonesII(self, stones: list[int]) -> list[int]:
        stones.sort()
        n = len(stones)
        maximum = max(stones[-1] - stones[1] - n + 2,
                      stones[-2] - stones[0] - n + 2)
        minimum = n
        left = 0
        for right in range(n):
            while stones[right] - stones[left] + 1 > n:
                left += 1
            inside = right - left + 1
            if inside == n - 1 and stones[right] - stones[left] == n - 2:
                minimum = min(minimum, 2)
            else:
                minimum = min(minimum, n - inside)
        return [minimum, maximum]
