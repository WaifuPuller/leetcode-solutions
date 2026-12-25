# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def shoppingOffers(self, price, special, needs):
        memo = {}
        def dfs(remaining):
            key = tuple(remaining)
            if key in memo:
                return memo[key]
            best = sum(p * n for p, n in zip(price, remaining))
            for offer in special:
                if all(offer[i] <= remaining[i] for i in range(len(price))):
                    rest = [remaining[i] - offer[i] for i in range(len(price))]
                    best = min(best, offer[-1] + dfs(rest))
            memo[key] = best
            return best
        return dfs(needs)
