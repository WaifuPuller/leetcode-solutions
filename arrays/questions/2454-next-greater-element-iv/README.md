# 2454. Next Greater Element IV

[Open the problem on LeetCode](https://leetcode.com/problems/next-greater-element-iv/)

## What the problem asks

For each array position, find the second later element that is strictly greater than its value. Return -1 when there are fewer than two greater elements to its right.

## Step-by-step solution

1. Keep two stacks of indices. The first waits for a first greater value, and the second waits for a second greater value.
2. At each value, pop smaller indices from the second stack and assign the current value as their answer.
3. Pop smaller indices from the first stack and move them to the second stack in reverse pop order. This keeps the stack values non-increasing.
4. Push the current index on the first stack. Initialize answers to -1 for indices that never find a second greater value.

## Worked example

For [2,4,0,9,6], the values 4 and 9 are the first two greater than 2. The values 9 and 6 are the first two greater than 4. The result is [9,6,6,-1,-1].

## Time and space

O(n) time and O(n) extra space. Each index moves through each stack at most once.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
