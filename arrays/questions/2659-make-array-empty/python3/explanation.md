# Make Array Empty in Python3

## Understanding the task

Repeatedly remove the first element if it is the smallest remaining value. Otherwise move it to the end. Count all removals and rotations until the array is empty. Values are distinct.

## Code walkthrough

1. Sort the original indices by their values. This gives the order in which elements must be removed.
2. Store a 1 for each still-present index in a Fenwick tree. Its prefix query counts remaining elements before a position in O(log n).
3. Keep a cursor just after the previously removed index. For the next smallest index, count the live elements from the cursor through that index, wrapping around the end if necessary. Each live element represents one operation, including the removal.
4. Add the count to the answer, change the removed index to zero, and advance the cursor. Use a 64-bit total in Java and C++ because the number of operations can be quadratic.

## Language notes

The nested prefix and remove functions query and update the tree. Python integers handle the large total.

## Worked example

For [3,4,-1], rotate 3 and 4, remove -1, then remove 3 and 4. The total is 5 operations.

## Time and space

Time O(n log n) for sorting and Fenwick queries and updates. Space O(n).

[Accepted on LeetCode](https://leetcode.com/problems/make-array-empty/submissions/2228614040/).
