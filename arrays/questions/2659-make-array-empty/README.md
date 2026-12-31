# 2659. Make Array Empty

[Open the problem on LeetCode](https://leetcode.com/problems/make-array-empty/)

## What the problem asks

Repeatedly remove the first element if it is the smallest remaining value. Otherwise move it to the end. Count all removals and rotations until the array is empty. Values are distinct.

## Step-by-step solution

1. Sort the original indices by their values. This gives the order in which elements must be removed.
2. Store a 1 for each still-present index in a Fenwick tree. Its prefix query counts remaining elements before a position in O(log n).
3. Keep a cursor just after the previously removed index. For the next smallest index, count the live elements from the cursor through that index, wrapping around the end if necessary. Each live element represents one operation, including the removal.
4. Add the count to the answer, change the removed index to zero, and advance the cursor. Use a 64-bit total in Java and C++ because the number of operations can be quadratic.

## Worked example

For [3,4,-1], rotate 3 and 4, remove -1, then remove 3 and 4. The total is 5 operations.

## Time and space

Time O(n log n) for sorting and Fenwick queries and updates. Space O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
