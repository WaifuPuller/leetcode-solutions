# 1293. Shortest Path in a Grid with Obstacles Elimination

[Open the problem on LeetCode](https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/)

## What the problem asks

Move from the top-left cell to the bottom-right cell in a grid. A 0 is open and a 1 is an obstacle. You may remove at most k obstacles. Find the fewest moves, or return -1 if no route exists.

## How to solve it

1. Use breadth-first search, which explores routes in order of their number of moves. Each state stores the row, column, remaining removals and move count.
2. For each cell, remember the greatest number of removals remaining when it was reached. Initialize unknown cells to -1.
3. Start at (0,0) with k removals and zero moves. Remove a state from the queue. If it is the destination, return its move count.
4. Try each of the four neighboring cells. Subtract its value from the remaining removals. Enqueue it only if the result is nonnegative and improves the best value recorded for that cell.
5. If the queue becomes empty, no route reached the destination. Return -1. A later visit with no more removals cannot improve a route already reached in no more moves.

## Walkthrough

For [[0,1],[0,0]] and k=0, move down then right. Both cells are open, so the answer is 2. With k=1, right then down is also possible.

## Complexity

For m rows and n columns, time is O(mn(k+1)) in the worst case. The best table uses O(mn) space and the queue can use O(mn(k+1)) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
