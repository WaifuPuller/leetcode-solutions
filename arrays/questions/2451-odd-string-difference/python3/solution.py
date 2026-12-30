class Solution(object):
    def oddString(self, words):
        def diff(word):
            return tuple(ord(word[i + 1]) - ord(word[i]) for i in range(len(word) - 1))
        a, b, c = diff(words[0]), diff(words[1]), diff(words[2])
        common = a if a == b or a == c else b
        for word in words:
            if diff(word) != common:
                return word
        return ""
