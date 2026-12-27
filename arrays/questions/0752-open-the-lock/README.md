# 752. Open the Lock

[Open on LeetCode](https://leetcode.com/problems/open-the-lock/)

## The problem

Find the fewest single-wheel turns to reach a four-digit target from 0000 while avoiding forbidden combinations.

## Concepts from the beginning

Use breadth-first search over the 10,000 possible combinations. Each move changes one digit by one, wrapping at 0 and 9.

## Step by step

1. Mark forbidden combinations as visited.
2. Start from 0000 if it is allowed.
3. Generate all eight neighboring combinations and enqueue unseen allowed states.
4. Return the current distance when the target is reached, or −1 if unreachable.

## Walk through an example

From 0000 to 0001 takes one turn when neither state is forbidden.

## Cost and implementation details

O(10⁴ × 4) time and O(10⁴) space for fixed four-digit states.

Mark states visited when enqueuing to avoid repeated work.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/open-the-lock/submissions/2225532001/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/open-the-lock/submissions/2225533207/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/open-the-lock/submissions/2225534453/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/open-the-lock/submissions/2225530530/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0752.Open%20the%20Lock/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
