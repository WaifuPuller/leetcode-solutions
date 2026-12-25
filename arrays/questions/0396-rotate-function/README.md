# 396. Rotate Function

[Open on LeetCode](https://leetcode.com/problems/rotate-function/)

## The problem

Find the maximum rotation function value over all rotations of an array.

## Concepts from the beginning

The rotation value is the sum of index times value. Moving the last value to the front changes the total in a predictable way.

## Step by step

1. Compute the value for the original order and the sum of all numbers.
2. For each rotation, add the total sum and subtract n times the value moved from the end.
3. Track the greatest value encountered.

## Walk through an example

For [4,3,2,6], the initial value is 25. Rotating 6 to the front gives 25+15-4·6=16. The maximum over all rotations is 26.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The recurrence avoids recomputing every weighted sum from scratch.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/rotate-function/submissions/2224617004/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/rotate-function/submissions/2224617093/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/rotate-function/submissions/2224617151/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/rotate-function/submissions/2224617229/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0396.Rotate%20Function/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
