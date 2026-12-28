# Jump Game III in Java

## What the input means

Start at index start in an array. From index i, jump to i plus or minus arr[i]. Decide whether you can reach an index containing zero without leaving the array.

## Code walkthrough

1. Create a stack of indices to explore and a seen array to prevent visiting the same index repeatedly.
2. Put start on the stack and mark it seen.
3. Pop an index. If its value is zero, return true.
4. Calculate the two possible next indices. For each index within the array that has not been seen, mark it seen and push it onto the stack.
5. If the stack empties, all reachable indices have been checked. Return false.

## Language notes

Java uses ArrayDeque as a stack and a boolean array for visited indices.

## Example

For [4,2,3,0,3,1,2] starting at 5, jump left by 1 to index 4, then left by 3 to index 1. From index 1 jump right by 2 to index 3, which contains zero.

## Time and space

Time O(n) because each index enters the stack at most once. Extra space O(n) for the stack and seen array.

[Accepted on LeetCode](https://leetcode.com/problems/jump-game-iii/submissions/2226956261/).
