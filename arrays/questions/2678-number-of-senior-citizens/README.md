# 2678. Number of Senior Citizens

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-senior-citizens/)

## What the problem asks

Each passenger is represented by a 15-character string. Characters 11 and 12 (zero-based) contain the two-digit age. Count passengers whose age is strictly greater than 60.

## Step-by-step solution

1. Start the count at zero.
2. For each string, extract the characters at indices 11 and 12.
3. Convert those two characters to an integer. If it is greater than 60, add one to the count.
4. Return the count. A passenger aged exactly 60 does not qualify.

## Worked example

A string with age characters 75 qualifies, while one with 60 or 40 does not. For ages 75, 92 and 40, the answer is 2.

## Time and space

Time O(n) for n passengers. Auxiliary space O(1).

## Solutions

- [Python](python/explanation.md) — [Accepted](https://leetcode.com/problems/number-of-senior-citizens/submissions/2228965205/)
- [Python3](python3/explanation.md) — [Accepted](https://leetcode.com/problems/number-of-senior-citizens/submissions/2228625460/)
- [Java](java/explanation.md) — [Accepted](https://leetcode.com/problems/number-of-senior-citizens/submissions/2228625320/)
- [C++](cpp/explanation.md) — [Accepted](https://leetcode.com/problems/number-of-senior-citizens/submissions/2228625136/)
