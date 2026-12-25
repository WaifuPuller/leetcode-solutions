# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import defaultdict

class WordFilter:
    def __init__(self, words):
        self.words = words
        self.prefix = defaultdict(list)
        self.suffix = defaultdict(list)
        self.cache = {}
        for index, word in enumerate(words):
            for length in range(len(word) + 1):
                self.prefix[word[:length]].append(index)
                self.suffix[word[len(word) - length:]].append(index)

    def f(self, pref, suff):
        key = (pref, suff)
        if key in self.cache:
            return self.cache[key]
        left = self.prefix.get(pref, [])
        right = self.suffix.get(suff, [])
        result = -1
        if len(left) <= len(right):
            for index in reversed(left):
                if self.words[index].endswith(suff):
                    result = index
                    break
        else:
            for index in reversed(right):
                if self.words[index].startswith(pref):
                    result = index
                    break
        self.cache[key] = result
        return result
