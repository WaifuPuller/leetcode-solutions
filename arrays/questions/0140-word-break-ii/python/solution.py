# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def wordBreak(self, s, wordDict):
        words = set(wordDict)
        memo = {}

        def dfs(start):
            if start == len(s):
                return [""]
            if start in memo:
                return memo[start]
            sentences = []
            for end in range(start + 1, len(s) + 1):
                word = s[start:end]
                if word in words:
                    for suffix in dfs(end):
                        sentences.append(word + (" " + suffix if suffix else ""))
            memo[start] = sentences
            return sentences

        return dfs(0)
