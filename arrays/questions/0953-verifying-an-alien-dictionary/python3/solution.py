# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def isAlienSorted(self, words, order):
        # Build the alphabet rank table.
        rank = dict((ch, i) for i, ch in enumerate(order))
        # Visit adjacent word pairs.
        for i in range(1, len(words)):
            # Read the two words.
            first, second = words[i - 1], words[i]
            # Compare matching characters.
            for a, b in zip(first, second):
                # Find the first differing character.
                if a != b:
                    # Reject a reversed pair.
                    if rank[a] > rank[b]:
                        return False
                    break
            else:
                # Reject a longer word before its prefix.
                if len(first) > len(second):
                    return False
        return True