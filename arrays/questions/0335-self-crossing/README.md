# 335. Self Crossing

[Open on LeetCode](https://leetcode.com/problems/self-crossing/)

## The problem

Determine whether a path of north, west, south and east segments crosses itself.

## Concepts from the beginning

Because directions repeat every four segments, a new segment can first cross one of the segments three, four or five steps earlier.

## Step by step

1. Scan each segment starting at index three.
2. Check whether it crosses the segment three steps earlier.
3. Check the cases where it meets the segment four steps earlier or crosses the one five steps earlier.
4. Return true on any match, otherwise false.

## Walk through an example

For distances [2,1,1,2], the fourth segment crosses the first. The answer is true.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The inequalities compare lengths of the few segments that can cause the first crossing.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/self-crossing/submissions/2224603774/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/self-crossing/submissions/2224603896/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/self-crossing/submissions/2224604041/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/self-crossing/submissions/2224604163/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0335.Self%20Crossing/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
