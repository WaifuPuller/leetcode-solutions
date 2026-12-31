# Visit Array Positions to Maximize Score in Java

## Understanding the task

Start at index 0 and choose later positions in increasing order. Add each visited value to your score. Moving between an odd and an even value costs x. Find the largest possible score.

## Code walkthrough

1. Keep two best scores, one for paths ending on an even value and one for odd. Start with nums[0] and mark the other parity unreachable.
2. For each later value, consider arriving from the same parity for free or the other parity after paying x.
3. Add the value to the better score. Keep the larger of this candidate and the previous best for that parity, since skipping is allowed.
4. Return the larger of the two best scores.

## Language notes

Use long for accumulated scores. A large negative initial value represents an unreachable state without overflowing when subtracting x.

## Worked example

For `[2,3,6,1,9,2]` and x = 5, visiting values 2, 6, 1, 9 gives 2 + 6 + 1 + 9 − 5 = 13. The switch from 6 to 1 is the only penalty.

## Time and space

O(n) time and O(1) extra state. The Python slice nums[1:] creates an O(n) list copy in this implementation.

[Accepted on LeetCode](https://leetcode.com/problems/visit-array-positions-to-maximize-score/submissions/2229034893/).
