class Solution:
    def rowAndMaximumOnes(self, mat: list[list[int]]) -> list[int]:
        best_row = 0
        best_count = 0
        for i, row in enumerate(mat):
            count = sum(row)
            if count > best_count:
                best_row, best_count = i, count
        return [best_row, best_count]