# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numSimilarGroups(self, strs):
        n = len(strs)
        # Track strings already assigned to a group.
        seen = [False] * n
        groups = 0
        for i in range(n):
            if seen[i]:
                continue
            groups += 1
            seen[i] = True
            stack = [i]
            while stack:
                current = stack.pop()
                for j in range(n):
                    if seen[j]:
                        continue
                    # Count positions where the two strings differ.
                    differences = 0
                    for a, b in zip(strs[current], strs[j]):
                        if a != b:
                            differences += 1
                            if differences > 2:
                                break
                    if differences <= 2:
                        seen[j] = True
                        stack.append(j)
        return groups
