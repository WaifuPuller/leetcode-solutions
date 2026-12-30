class Solution(object):
    def maxStarSum(self, vals, edges, k):
        neighbors = [[] for _ in vals]
        for a, b in edges:
            if vals[b] > 0:
                neighbors[a].append(vals[b])
            if vals[a] > 0:
                neighbors[b].append(vals[a])
        best = max(vals)
        for i, group in enumerate(neighbors):
            group.sort(reverse=True)
            best = max(best, vals[i] + sum(group[:k]))
        return best
