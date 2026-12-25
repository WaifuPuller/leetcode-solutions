# 260. Single Number III

[Open on LeetCode](https://leetcode.com/problems/single-number-iii/)

## The problem

Find the two values that appear once when every other value appears exactly twice.

## Concepts from the beginning

XOR cancels equal values because x XOR x is zero. The XOR of the whole array is the XOR of the two unique values.

## Step by step

1. XOR all values to get xs.
2. Find a bit set in xs using xs AND negative xs. The unique values differ at that bit.
3. XOR values that have the bit set to recover one unique value.
4. XOR that value with xs to recover the other.

## Walk through an example

For [1,2,1,3], the paired 1s cancel. The remaining XOR is 2 XOR 3. Separating values by a differing bit recovers 2 and 3.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The order of the two returned values does not matter.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/single-number-iii/submissions/2224587688/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/single-number-iii/submissions/2224587774/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/single-number-iii/submissions/2224587855/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/single-number-iii/submissions/2224587967/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0260.Single%20Number%20III/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
