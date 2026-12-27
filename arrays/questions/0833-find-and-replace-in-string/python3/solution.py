# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def findReplaceString(self, s, indices, sources, targets):
        # Record only operations that match the original string.
        matches = {}
        for i in range(len(indices)):
            if s.startswith(sources[i], indices[i]):
                matches[indices[i]] = (len(sources[i]), targets[i])
        result = []
        pos = 0
        # Build the output while scanning the original positions.
        while pos < len(s):
            if pos in matches:
                length, target = matches[pos]
                result.append(target)
                pos += length
            else:
                result.append(s[pos])
                pos += 1
        return "".join(result)
