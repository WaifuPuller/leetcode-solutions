# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findAllConcatenatedWordsInADict(self, words):
        dictionary = set(words)
        answer = []
        for word in words:
            if not word:
                continue
            # reachable[i] means the first i letters form valid pieces.
            reachable = [False] * (len(word) + 1)
            reachable[0] = True
            for end in range(1, len(word) + 1):
                for start in range(end):
                    # Exclude the whole word so at least two pieces are used.
                    if start == 0 and end == len(word):
                        continue
                    if reachable[start] and word[start:end] in dictionary:
                        reachable[end] = True
                        break
            if reachable[-1]:
                answer.append(word)
        return answer
