# 1381. Design a Stack With Increment Operation

[Open the problem on LeetCode](https://leetcode.com/problems/design-a-stack-with-increment-operation/)

## What the problem asks

Build a stack with a maximum size. Push adds to the top, pop removes the top, and increment adds a value to the bottom k elements.

## Step-by-step solution

1. Store the stack in a list. Its first element is the bottom and its last element is the top.
2. Push only when the list is shorter than the maximum size.
3. Pop the last element, or return -1 if the stack is empty.
4. For increment, visit the first min(k, current size) positions and add val to each. This also handles k larger than the stack. 

## Worked example

With limit 3, push 1 and 2, then increment(2, 10). The stack becomes [11,12]. Pop returns 12, followed by 11.

## Time and space

Push and pop take amortized O(1) time. Increment takes O(min(k,n)) time for n stored values. Space is O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
