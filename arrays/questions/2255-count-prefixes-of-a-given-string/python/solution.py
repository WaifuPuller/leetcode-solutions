class Solution:
    def countPrefixes(self, words, s):
        return sum(1 for word in words if s.startswith(word))
