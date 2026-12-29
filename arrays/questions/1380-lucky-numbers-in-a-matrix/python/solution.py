class Solution(object):
    def luckyNumbers(self, matrix):
        col_max = [max(col) for col in zip(*matrix)]
        answer = []
        for row in matrix:
            minimum = min(row)
            for j, value in enumerate(row):
                if value == minimum and value == col_max[j]:
                    answer.append(value)
        return answer