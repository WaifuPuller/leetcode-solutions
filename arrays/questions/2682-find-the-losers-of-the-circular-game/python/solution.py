class Solution(object):
    def circularGameLosers(self, n, k):
        seen = [False] * n
        pos, turn = 0, 1
        while not seen[pos]:
            seen[pos] = True
            pos = (pos + turn*k) % n
            turn += 1
        return [i+1 for i in range(n) if not seen[i]]