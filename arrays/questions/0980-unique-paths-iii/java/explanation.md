# Java walkthrough

## What to solve

Use depth-first search with backtracking. Count all walkable cells first, including the start and end. At each step mark the current cell visited, explore its four neighbors, then restore it. Reaching the end counts only when no other walkable cell remains.

## Read the code in order

1. Scan every row and column, count non-obstacles, and remember the start.
2. The search parameter left includes the current square. At the end square, return one only when left equals one.
3. Mark the current square as visited. Try up, down, left and right only when the destination is inside the grid and unvisited.
4. Each recursive call consumes one square. Add its successful path count to the total.
5. Restore the current square so a different path may use it. Return the total.

## Language notes

The helper receives row, column and remaining cell count. The Boolean visited matrix keeps the input unchanged.

## Trace an example

For grid [[1,0],[0,2]], neither route to the end visits both empty cells, so the answer is 0.

## Complexity

With V walkable cells, the search has a loose O(4^V) time bound and O(V) recursion space.

## Verification

Submission pending on LeetCode.
