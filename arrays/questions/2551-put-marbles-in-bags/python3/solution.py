class Solution:
    def putMarbles(self, weights: List[int], k: int) -> int:
        pairs = sorted(weights[i] + weights[i + 1] for i in range(len(weights) - 1))
        cuts = k - 1
        return sum(pairs[len(pairs) - cuts:]) - sum(pairs[:cuts]) if cuts else 0
