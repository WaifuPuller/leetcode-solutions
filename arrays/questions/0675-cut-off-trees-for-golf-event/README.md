# 675. Cut Off Trees for Golf Event

[Open on LeetCode](https://leetcode.com/problems/cut-off-trees-for-golf-event/)

## The problem

Visit trees in increasing height order and find the shortest total walking distance, or return −1 if a tree is unreachable.

## Concepts from the beginning

Sort tree locations by height. Between consecutive locations, find a shortest path through positive cells.

## Step by step

1. Collect and sort tree coordinates by height.
2. Search from the current position to the next tree using allowed neighboring cells.
3. Add the distance and move to the tree, or return −1 if no path exists.

## Walk through an example

For [[1,2,3],[0,0,4],[7,6,5]], the path visits each tree in order.

## Cost and implementation details

Each search can visit O(rows × columns) cells. Sorting trees adds O(t log t) time.

The search may use Manhattan distance as an A* heuristic. A plain breadth-first search also works.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/cut-off-trees-for-golf-event/submissions/2224693614/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/cut-off-trees-for-golf-event/submissions/2224693916/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/cut-off-trees-for-golf-event/submissions/2224694141/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/cut-off-trees-for-golf-event/submissions/2224694295/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0675.Cut%20Off%20Trees%20for%20Golf%20Event/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
