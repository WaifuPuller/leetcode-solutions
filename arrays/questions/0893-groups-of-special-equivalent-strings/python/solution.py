# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numSpecialEquivGroups(self, words):
        groups = set()
        for word in words:
            # Sort the even-indexed characters.
            even = "".join(sorted(word[::2]))
            # Sort the odd-indexed characters.
            odd = "".join(sorted(word[1::2]))
            # Store the signature once.
            groups.add((even, odd))
        return len(groups)
