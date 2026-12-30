class Solution(object):
    def twoEditWords(self, queries, dictionary):
        answer = []
        for word in queries:
            for candidate in dictionary:
                differences = sum(a != b for a, b in zip(word, candidate))
                if differences <= 2:
                    answer.append(word)
                    break
        return answer
