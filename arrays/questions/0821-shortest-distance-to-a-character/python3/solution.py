# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def shortestToChar(self, s, c):
        n = len(s)
        answer = [n] * n
        # Use a large starting distance when no target has been seen.
        distance = n
        for i in range(n):
            if s[i] == c:
                distance = 0
            else:
                distance += 1
            answer[i] = distance
        # Use a large starting distance when no target has been seen.
        distance = n
        for i in range(n - 1, -1, -1):
            if s[i] == c:
                distance = 0
            else:
                distance += 1
            # Keep the closer target from either direction.
            answer[i] = min(answer[i], distance)
        return answer
