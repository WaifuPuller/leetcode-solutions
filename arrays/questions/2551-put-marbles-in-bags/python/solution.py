class Solution(object):
    def putMarbles(self, weights, k):
        pairs = sorted(weights[i] + weights[i + 1] for i in range(len(weights) - 1))
        cuts = k - 1
        return sum(pairs[len(pairs) - cuts:]) - sum(pairs[:cuts]) if cuts else 0
