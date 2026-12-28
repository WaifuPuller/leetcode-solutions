class Solution:
    def numSubmatrixSumTarget(self, matrix: list[list[int]], target: int) -> int:
        rows, cols = len(matrix), len(matrix[0])
        answer = 0
        for top in range(rows):
            sums = [0] * cols
            for bottom in range(top, rows):
                for col in range(cols):
                    sums[col] += matrix[bottom][col]
                seen = {0: 1}
                prefix = 0
                for value in sums:
                    prefix += value
                    answer += seen.get(prefix - target, 0)
                    seen[prefix] = seen.get(prefix, 0) + 1
        return answer
