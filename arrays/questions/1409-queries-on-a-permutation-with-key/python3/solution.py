class Solution:
    def processQueries(self, queries, m):
        values = list(range(1, m + 1))
        answer = []
        for q in queries:
            i = values.index(q)
            answer.append(i)
            values.pop(i)
            values.insert(0, q)
        return answer