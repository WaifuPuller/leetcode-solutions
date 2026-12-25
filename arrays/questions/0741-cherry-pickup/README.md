# 741. Cherry Pickup

[Open on LeetCode](https://leetcode.com/problems/cherry-pickup/)

## The problem

Collect as many cherries as possible on a trip from the top-left to bottom-right and back while avoiding blocked cells.

## Concepts from the beginning

Model the trip as two walkers moving from start to finish together. Both have taken the same number of steps, so their columns follow from their rows.

## Step by step

1. Initialize the start state with its cherries.
2. For each step, consider the two walkers' row positions.
3. Take the best of the four predecessor combinations.
4. Count a shared cell once and return the best final score, at least zero.

## Walk through an example

If the only valid route collects 3 cherries, the return trip cannot collect those same cherries again.

## Cost and implementation details

O(n³) time and O(n³) space for the full table. Rolling layers reduce space to O(n²).

Blocked cells have value −1 and unreachable states start at negative infinity.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/cherry-pickup/submissions/2224717166/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/cherry-pickup/submissions/2224717362/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/cherry-pickup/submissions/2224717541/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/cherry-pickup/submissions/2224717752/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0741.Cherry%20Pickup/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
