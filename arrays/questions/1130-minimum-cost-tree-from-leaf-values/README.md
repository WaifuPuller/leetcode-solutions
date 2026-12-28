# 1130. Minimum Cost Tree From Leaf Values

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-tree-from-leaf-values/)

## What the problem asks

Build a binary tree whose leaves are the given numbers in order. Each internal node costs the product of the largest leaves in its left and right subtrees. Minimize the total cost.

## How to solve it

1. Keep a decreasing stack of leaf values, starting with an infinite sentinel.
2. When a new value is at least the stack top, the top can be paired with the smaller of its two neighbors. Pop it and add that product to the cost.
3. Push the new value after all smaller or equal stack values have been handled. The remaining values decrease from bottom to top.
4. After reading all leaves, combine the remaining values from the top. Stop when only the sentinel and one leaf remain.
5. Each popped value contributes one internal node. Choosing the smaller neighboring value minimizes its contribution.

## Walkthrough

For [6,2,4], the value 2 is paired with 4 for cost 8. The remaining 6 and 4 cost 24. The total is 32.

## Complexity

Time O(n), space O(n). Each value is pushed and popped at most once.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
