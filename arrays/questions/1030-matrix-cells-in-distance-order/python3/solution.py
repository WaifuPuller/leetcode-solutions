class Solution:
    def allCellsDistOrder(self, rows: int, cols: int, r0: int, c0: int) -> list[list[int]]:
        cells = [[r, c] for r in range(rows) for c in range(cols)]
        cells.sort(key=lambda cell: abs(cell[0] - r0) + abs(cell[1] - c0))
        return cells
