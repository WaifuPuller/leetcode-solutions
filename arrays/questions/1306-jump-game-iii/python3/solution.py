class Solution(object):
    def canReach(self, arr, start):
        seen = [False] * len(arr)
        stack = [start]
        seen[start] = True
        while stack:
            i = stack.pop()
            if arr[i] == 0:
                return True
            for nxt in (i + arr[i], i - arr[i]):
                if 0 <= nxt < len(arr) and not seen[nxt]:
                    seen[nxt] = True
                    stack.append(nxt)
        return False