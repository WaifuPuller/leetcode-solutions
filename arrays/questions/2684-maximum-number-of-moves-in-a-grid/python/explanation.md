# Maximum Number of Moves in a Grid in Python

## Understanding the task

Start in any cell of the first column. Move one column right, staying in the same row or changing by one row. The destination must be strictly larger. Return the maximum number of moves.

## Code walkthrough

1. Let after[r] be the best number of moves starting at row r in the column to the right. The last column has zero moves.
2. Process columns from right to left. For each cell, inspect the three possible destination rows within bounds.
3. If a destination is larger, take one move plus its stored best value. Keep the maximum in current[r].
4. Replace after with current after each column. The maximum value in the first column is the answer.

## Language notes

The reverse range visits columns from the next-to-last down to zero. The tuple lists possible destination rows.

## Worked example

For [[2,4,3,5],[5,4,9,3],[3,4,2,11],[10,9,13,15]], one route is 2 → 4 → 9 → 11, giving 3 moves. No route can exceed the three column transitions.

## Time and space

Time O(rows × columns), checking at most three destinations per cell. Auxiliary space O(rows) for two columns of results.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-moves-in-a-grid/submissions/2228973910/).
