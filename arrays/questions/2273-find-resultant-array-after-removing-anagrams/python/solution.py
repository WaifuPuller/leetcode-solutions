class Solution:
    def removeAnagrams(self, words):
        result = []
        previous = None
        for word in words:
            key = sorted(word)
            if key != previous:
                result.append(word)
                previous = key
        return result
