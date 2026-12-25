# 654. Maximum Binary Tree

[Open on LeetCode](https://leetcode.com/problems/maximum-binary-tree/)

## The problem

Build a binary tree whose root is the maximum array value and whose left and right subtrees come from the corresponding parts of the array.

## Concepts from the beginning

Find the maximum in each interval, create a node, then recursively build the two sides.

## Step by step

1. Return an empty tree for an empty interval.
2. Find the maximum and its index.
3. Build the left subtree from earlier values and the right subtree from later values.
4. Return the new root.

## Walk through an example

For [3,2,1,6,0,5], the root is 6. Its left subtree is rooted at 3 and right subtree at 5.

## Cost and implementation details

Python takes O(n) time and O(n) stack space. The recursive versions take O(n²) time in the worst case.

Python builds the tree with a decreasing stack in O(n) time. Java and C++ use recursive maximum searches.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-binary-tree/submissions/2224685977/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-binary-tree/submissions/2224686074/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-binary-tree/submissions/2224686180/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-binary-tree/submissions/2224686317/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0654.Maximum%20Binary%20Tree/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
