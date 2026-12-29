class Solution:
    def countConsistentStrings(self, allowed, words):
        letters = set(allowed)
        count = 0
        for word in words:
            valid = True
            for ch in word:
                if ch not in letters:
                    valid = False
                    break
            if valid:
                count += 1
        return count