# Design a Stack With Increment Operation in Python3

## Understanding the task

Build a stack with a maximum size. Push adds to the top, pop removes the top, and increment adds a value to the bottom k elements.

## Code walkthrough

1. Store the stack in a list. Its first element is the bottom and its last element is the top.
2. Push only when the list is shorter than the maximum size.
3. Pop the last element, or return -1 if the stack is empty.
4. For increment, visit the first min(k, current size) positions and add val to each. This also handles k larger than the stack. 

## Language notes

Python 3 uses range to visit the bottom positions.

## Worked example

With limit 3, push 1 and 2, then increment(2, 10). The stack becomes [11,12]. Pop returns 12, followed by 11.

## Time and space

Push and pop take amortized O(1) time. Increment takes O(min(k,n)) time for n stored values. Space is O(n).

[Accepted on LeetCode](https://leetcode.com/problems/design-a-stack-with-increment-operation/submissions/2227558134/).
