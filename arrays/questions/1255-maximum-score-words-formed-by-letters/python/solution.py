class Solution(object):
    def maxScoreWords(self, words, letters, score):
        available = [0] * 26
        for ch in letters:
            available[ord(ch) - ord('a')] += 1

        def search(i):
            if i == len(words):
                return 0
            best = search(i + 1)
            needed = [0] * 26
            gain = 0
            for ch in words[i]:
                index = ord(ch) - ord('a')
                needed[index] += 1
                gain += score[index]
            for j in range(26):
                if needed[j] > available[j]:
                    return best
            for j in range(26):
                available[j] -= needed[j]
            best = max(best, gain + search(i + 1))
            for j in range(26):
                available[j] += needed[j]
            return best

        return search(0)
