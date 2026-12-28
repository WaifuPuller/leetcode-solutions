class Solution(object):
    def camelMatch(self, queries, pattern):
        answer = []
        for query in queries:
            i = 0
            valid = True
            for ch in query:
                if i < len(pattern) and ch == pattern[i]:
                    i += 1
                elif ch.isupper():
                    valid = False
                    break
            answer.append(valid and i == len(pattern))
        return answer
