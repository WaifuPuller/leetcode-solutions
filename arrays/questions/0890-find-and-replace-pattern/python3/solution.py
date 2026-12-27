# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def findAndReplacePattern(self, words, pattern):
        def matches(word):
            # Track mappings in both directions.
            forward, reverse = {}, {}
            # Compare letters at matching positions.
            for a, b in zip(word, pattern):
                # Reject a conflicting forward mapping.
                if a in forward and forward[a] != b:
                    return False
                # Reject a conflicting reverse mapping.
                if b in reverse and reverse[b] != a:
                    return False
                forward[a] = b
                reverse[b] = a
            return len(word) == len(pattern)
        return [word for word in words if matches(word)]
