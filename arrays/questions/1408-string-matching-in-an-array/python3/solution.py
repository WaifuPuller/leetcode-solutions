class Solution(object):
    def stringMatching(self, words):
        answer = []
        for i, word in enumerate(words):
            for j, other in enumerate(words):
                if i != j and word in other:
                    answer.append(word)
                    break
        return answer