class Solution(object):
    def cycleLengthQueries(self, n, queries):
        answer = []
        for a, b in queries:
            length = 1
            while a != b:
                if a > b:
                    a >>= 1
                else:
                    b >>= 1
                length += 1
            answer.append(length)
        return answer
