# 1306. Jump Game III

[Open the problem on LeetCode](https://leetcode.com/problems/jump-game-iii/)

## What the problem asks

Start at index start in an array. From index i, jump to i plus or minus arr[i]. Decide whether you can reach an index containing zero without leaving the array.

## How to solve it

1. Create a stack of indices to explore and a seen array to prevent visiting the same index repeatedly.
2. Put start on the stack and mark it seen.
3. Pop an index. If its value is zero, return true.
4. Calculate the two possible next indices. For each index within the array that has not been seen, mark it seen and push it onto the stack.
5. If the stack empties, all reachable indices have been checked. Return false.

## Walkthrough

For [4,2,3,0,3,1,2] starting at 5, jump left by 1 to index 4, then left by 3 to index 1. From index 1 jump right by 2 to index 3, which contains zero.

## Complexity

Time O(n) because each index enters the stack at most once. Extra space O(n) for the stack and seen array.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
