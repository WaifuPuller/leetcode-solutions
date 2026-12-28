class Solution:
    def maximumSum(self, arr: list[int]) -> int:
        keep = arr[0]
        deleted = float('-inf')
        answer = keep
        for i in range(1, len(arr)):
            x = arr[i]
            deleted = max(keep, deleted + x)
            keep = max(x, keep + x)
            answer = max(answer, keep, deleted)
        return answer
