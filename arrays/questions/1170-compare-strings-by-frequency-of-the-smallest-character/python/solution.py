from bisect import bisect_right

class Solution:
    def numSmallerByFrequency(self, queries, words):
        def frequency(s):
            return s.count(min(s))

        counts = sorted(frequency(word) for word in words)
        answer = []
        for query in queries:
            f = frequency(query)
            answer.append(len(counts) - bisect_right(counts, f))
        return answer
