# Next Greater Node In Linked List in Python3

## What the input means

For each node in a linked list, find the value of the first later node with a strictly larger value. Use zero when no such node exists.

## Code walkthrough

1. Copy the node values into an array so indexes can identify positions in the answer.
2. Initialize every answer to zero. Keep a stack of indexes still waiting for a larger value.
3. For each value, pop waiting indexes while their values are smaller. The current value is the first larger value for each popped index.
4. Push the current index onto the stack. Indexes left at the end keep their zero answers.

## Language notes

`Optional[ListNode]` allows an empty list. `pending[-1]` reads the top index without removing it.

## Example

For [2,1,5], indexes 0 and 1 are waiting when 5 arrives. Both receive 5. The final 5 has no larger value after it, so the answer is [5,5,0].

## Time and space

Time O(n) because each index is pushed and popped at most once. Extra space O(n).

[Accepted on LeetCode](https://leetcode.com/problems/next-greater-node-in-linked-list/submissions/2226807820/).
