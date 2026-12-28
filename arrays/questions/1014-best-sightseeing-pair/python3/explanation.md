# Best Sightseeing Pair in Python3

## What the input means

Choose two indexes i < j. Their score is values[i] + values[j] + i - j. Return the largest possible score.

## Code walkthrough

1. Rewrite the score as (values[i] + i) + (values[j] - j).
2. Keep the largest values[i] + i seen before the current right index j.
3. For each j, combine that saved value with values[j] - j and update the answer.
4. Only after scoring j, update the saved left value with values[j] + j. This ensures the two indexes differ.

## Language notes

The typed method uses the same one-pass scan. Updating best_left after answer prevents reusing j.

## Example

For [8,1,5,2,6], at j = 2 the best left value is 8 + 0 = 8. The score is 8 + 5 - 2 = 11. At j = 4 the score is 10, so the maximum remains 11.

## Time and space

Time O(n). Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/best-sightseeing-pair/submissions/2226803596/).
