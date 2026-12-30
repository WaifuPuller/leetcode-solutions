class Solution:
    def maximizeWin(self, prizePositions: List[int], k: int) -> int:
        n = len(prizePositions)
        best = [0] * (n + 1)
        left = answer = 0
        for right in range(n):
            while prizePositions[right] - prizePositions[left] > k:
                left += 1
            length = right - left + 1
            answer = max(answer, best[left] + length)
            best[right + 1] = max(best[right], length)
        return answer
