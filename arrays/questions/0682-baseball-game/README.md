# 682. Baseball Game

[Open on LeetCode](https://leetcode.com/problems/baseball-game/)

## The problem

Calculate the score of a baseball game from a sequence of operations.

## Concepts from the beginning

A stack stores valid previous scores. Operations add, double or remove scores.

## Step by step

1. Push a numeric score onto the stack.
2. For +, push the sum of the last two scores.
3. For D, push twice the last score. For C, remove the last score.
4. Return the sum of the stack.

## Walk through an example

For [5,2,C,D,+], the remaining scores are 5,10,15, totaling 30.

## Cost and implementation details

O(n) time and O(n) space.

The problem guarantees operations have the required prior scores.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/baseball-game/submissions/2224695454/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/baseball-game/submissions/2224695538/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/baseball-game/submissions/2224695648/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/baseball-game/submissions/2224695785/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0682.Baseball%20Game/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
