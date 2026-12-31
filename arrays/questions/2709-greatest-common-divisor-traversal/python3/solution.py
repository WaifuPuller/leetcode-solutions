class Solution:
    def canTraverseAllPairs(self, nums: list[int]) -> bool:
        n = len(nums)
        if n == 1:
            return True
        if 1 in nums:
            return False
        limit = max(nums)
        spf = [0] * (limit + 1)
        p = 2
        while p*p <= limit:
            if spf[p] == 0:
                for v in range(p*p, limit + 1, p):
                    if spf[v] == 0:
                        spf[v] = p
            p += 1
        parent = list(range(n))
        size = [1] * n
        def find(i):
            while parent[i] != i:
                parent[i] = parent[parent[i]]
                i = parent[i]
            return i
        def union(a, b):
            a, b = find(a), find(b)
            if a == b:
                return
            if size[a] < size[b]:
                a, b = b, a
            parent[b] = a
            size[a] += size[b]
        owner = [-1] * (limit + 1)
        for i, value in enumerate(nums):
            x = value
            while x > 1:
                p = spf[x] or x
                if owner[p] == -1:
                    owner[p] = i
                else:
                    union(i, owner[p])
                while x % p == 0:
                    x //= p
        return size[find(0)] == n