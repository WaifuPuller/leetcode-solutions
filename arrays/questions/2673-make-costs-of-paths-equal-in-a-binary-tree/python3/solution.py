class Solution:
    def minIncrements(self, n: int, cost: list[int]) -> int:
        answer = 0
        for i in range(n // 2 - 1, -1, -1):
            left, right = 2*i + 1, 2*i + 2
            answer += abs(cost[left] - cost[right])
            cost[i] += max(cost[left], cost[right])
        return answer