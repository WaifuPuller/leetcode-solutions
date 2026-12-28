# Python walkthrough

## Understand the grid

A grid is a table of rows and columns. A cell containing 1 is the start, 2 is the end, 0 is an empty walkable cell, and -1 is an obstacle. Count paths that start at 1, finish at 2, and visit every walkable cell exactly once. Move only up, down, left, or right.

## Read the code in order

1. Scan the grid to count walkable cells and locate the start. The remaining count includes the current cell and the end.
2. The recursive helper explores one possible path from its current row and column. If it reaches the end, return 1 only when the remaining count is 1. Otherwise return 0 because some cells were skipped.
3. Mark the current cell visited. Check each of the four neighbors. A neighbor must be inside the grid, not an obstacle, and not already visited on this path.
4. Call the helper on each valid neighbor with the remaining count reduced by one. Add the returned counts to get the number of successful paths from this position.
5. Undo the visited mark before returning. This step is called backtracking. It allows a different path to use the same cell.

## Trace an example

For `[[1, 0, 2]]`, the remaining count begins at 3. Moving right to the empty cell leaves 2. Moving right again reaches the end with 1 remaining. The helper returns 1, so there is one valid path.

For `[[1, 0], [0, 2]]`, either route reaches the end with another empty cell still unused. Both routes return 0.

## Why it works

Every legal next move is explored once for the current path. The visited marks prevent revisiting a cell. The remaining count accepts exactly those paths that use every walkable cell, and undoing each mark keeps separate paths independent.

## Language details

The nested `visit` function reads `grid`, `rows`, and `cols` from its surrounding function. `old` saves the original cell value before setting it to -1. Restoring it after exploring each neighbor lets other paths use that cell.

## Cost

With V walkable cells, O(4^V) is a loose upper bound on search time. The recursion can use O(V) stack space. Java's separate visited grid also uses space proportional to the grid size.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/unique-paths-iii/submissions/2226548938/).
