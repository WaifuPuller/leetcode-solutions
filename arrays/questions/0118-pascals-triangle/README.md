# 118. Pascal's Triangle

[Open on LeetCode](https://leetcode.com/problems/pascals-triangle/)

## The problem

Generate the first numRows rows of Pascal's triangle.

## Concepts from the beginning

The outside values of every row are 1. Each interior value is the sum of the two values above it.

## Step by step

1. Start with the first row [1].
2. For each new row, start with 1 and add each adjacent pair from the previous row.
3. Add the final 1 and save the new row.
4. Return the list of rows.

## Walk through an example

For numRows=4, the rows are [1], [1,1], [1,2,1] and [1,3,3,1]. The two 3s come from 1+2 and 2+1.

## Cost and implementation details

O(numRows²) time and O(numRows²) space for the returned triangle.

The Python version pairs adjacent elements with zip. Java and C++ use neighboring indices.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle/submissions/2224574779/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle/submissions/2224574878/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle/submissions/2224574969/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle/submissions/2224575561/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0118.Pascal's%20Triangle/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
