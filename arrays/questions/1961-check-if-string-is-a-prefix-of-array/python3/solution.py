class Solution:
    def isPrefixString(self, s, words):
        joined = ""
        for word in words:
            joined += word
            if len(joined) >= len(s):
                return joined == s
        return False