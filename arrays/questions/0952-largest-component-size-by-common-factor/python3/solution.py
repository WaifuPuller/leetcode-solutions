# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def largestComponentSize(self, nums):
        # Find the sieve upper bound.
        maximum = max(nums)
        # Initialize smallest prime factors.
        spf = list(range(maximum + 1))
        # Visit possible prime factors.
        for p in range(2, int(maximum ** 0.5) + 1):
            # Check whether p is prime.
            if spf[p] == p:
                # Mark composite multiples.
                for multiple in range(p * p, maximum + 1, p):
                    if spf[multiple] == multiple:
                        spf[multiple] = p
        # Initialize group roots.
        parent = list(range(len(nums)))
        # Initialize group sizes.
        size = [1] * len(nums)
        # Find a root with path compression.
        def find(x):
            while x != parent[x]:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        # Merge two groups.
        def union(a, b):
            a, b = find(a), find(b)
            if a == b:
                return
            if size[a] < size[b]:
                a, b = b, a
            parent[b] = a
            size[a] += size[b]
        # Remember the first index for each prime.
        owner = {}
        for i, value in enumerate(nums):
            while value > 1:
                # Read the next prime factor.
                prime = spf[value]
                if prime in owner:
                    # Connect indices sharing a factor.
                    union(i, owner[prime])
                else:
                    owner[prime] = i
                while value % prime == 0:
                    # Remove one copy of the factor.
                    value //= prime
        # Find the largest group.
        return max(size[find(i)] for i in range(len(nums)))