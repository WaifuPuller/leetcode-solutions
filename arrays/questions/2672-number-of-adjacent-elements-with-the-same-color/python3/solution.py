class Solution:
    def colorTheArray(self, n: int, queries: list[list[int]]) -> list[int]:
        colors = [0] * n
        pairs = 0
        ans = []
        for i, color in queries:
            old = colors[i]
            if old != 0:
                if i > 0 and colors[i-1] == old:
                    pairs -= 1
                if i+1 < n and colors[i+1] == old:
                    pairs -= 1
            colors[i] = color
            if i > 0 and colors[i-1] == color:
                pairs += 1
            if i+1 < n and colors[i+1] == color:
                pairs += 1
            ans.append(pairs)
        return ans