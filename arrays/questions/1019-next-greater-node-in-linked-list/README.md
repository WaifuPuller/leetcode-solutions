# 1019. Next Greater Node In Linked List

[Open the problem on LeetCode](https://leetcode.com/problems/next-greater-node-in-linked-list/)

## What the problem asks

For each node in a linked list, find the value of the first later node with a strictly larger value. Use zero when no such node exists.

## How to solve it

1. Copy the node values into an array so indexes can identify positions in the answer.
2. Initialize every answer to zero. Keep a stack of indexes still waiting for a larger value.
3. For each value, pop waiting indexes while their values are smaller. The current value is the first larger value for each popped index.
4. Push the current index onto the stack. Indexes left at the end keep their zero answers.

## Walkthrough

For [2,1,5], indexes 0 and 1 are waiting when 5 arrives. Both receive 5. The final 5 has no larger value after it, so the answer is [5,5,0].

## Complexity

Time O(n) because each index is pushed and popped at most once. Extra space O(n).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
