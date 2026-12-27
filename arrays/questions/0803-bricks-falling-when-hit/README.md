# 803. Bricks Falling When Hit

[Open on LeetCode](https://leetcode.com/problems/bricks-falling-when-hit/)

## The problem

After each brick removal, count bricks that fall because they no longer connect to the top row.

## Concepts from the beginning

Process removals backward. A disjoint-set structure tracks the size of the component connected to a virtual roof.

## Step by step

1. Remove all hit bricks from the working grid.
2. Union remaining neighboring bricks and connect top-row bricks to the roof.
3. Restore hits in reverse order and union each restored brick with neighbors.
4. Record the increase in roof component size, excluding the restored brick.

## Walk through an example

For [[1,0,0,0],[1,1,1,0]] and hit [1,0], two bricks fall.

## Cost and implementation details

Near-linear union-find time and O(rows × columns) space.

Repeated hits and empty cells must be handled carefully.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/bricks-falling-when-hit/submissions/2225644576/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/bricks-falling-when-hit/submissions/2225644155/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/bricks-falling-when-hit/submissions/2225643748/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/bricks-falling-when-hit/submissions/2225643351/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0803.Bricks%20Falling%20When%20Hit/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
