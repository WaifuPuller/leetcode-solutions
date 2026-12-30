class Solution:
    def findTheString(self, lcp: List[List[int]]) -> str:
        n = len(lcp)
        parent = list(range(n))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        for i in range(n):
            for j in range(i + 1, n):
                if lcp[i][j] > 0:
                    parent[find(i)] = find(j)
        letters = {}
        chars = []
        for i in range(n):
            root = find(i)
            if root not in letters:
                if len(letters) == 26:
                    return ''
                letters[root] = chr(97 + len(letters))
            chars.append(letters[root])
        below = [0] * (n + 1)
        for i in range(n - 1, -1, -1):
            row = [0] * (n + 1)
            for j in range(n - 1, -1, -1):
                if chars[i] == chars[j]:
                    row[j] = 1 + below[j + 1]
                if row[j] != lcp[i][j]:
                    return ''
            below = row
        return ''.join(chars)
