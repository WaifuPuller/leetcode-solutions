class Solution(object):
    def allCellsDistOrder(self, R, C, r0, c0):
        cells = [[r, c] for r in range(R) for c in range(C)]
        cells.sort(key=lambda cell: abs(cell[0] - r0) + abs(cell[1] - c0))
        return cells
