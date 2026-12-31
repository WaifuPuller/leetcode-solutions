# 2610. Convert an Array Into a 2D Array With Conditions

[Open the problem on LeetCode](https://leetcode.com/problems/convert-an-array-into-a-2d-array-with-conditions/)

## What the problem asks

Arrange all numbers in the input into rows. No row may contain the same number twice. Use the fewest rows possible. Row lengths can differ.

## Step-by-step solution

1. Make a count table for how many times each number has appeared. Start with no rows.
2. For each number x, read its current count. That count is the zero-based row where this occurrence belongs.
3. Increase the count. If the row does not exist yet, create it. Append x to that row.
4. Each occurrence of the same number goes to a different row. A number appearing f times requires at least f rows. This method uses exactly the largest frequency, so the row count is minimal.

## Worked example

For `[1, 3, 4, 1, 2, 3, 1]`, the first occurrences go into row 0, giving `[1, 3, 4, 2]`. The second occurrences of 1 and 3 go into row 1. The third 1 goes into row 2. The result is `[[1, 3, 4, 2], [1, 3], [1]]`.

## Time and space

For n input numbers, time is O(n) and space is O(n) for the count table and result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
