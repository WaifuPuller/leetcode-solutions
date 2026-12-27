# Python3 walkthrough

## Inputs and output

Count the 3 by 3 portions of a grid that contain each number from 1 to 9 once and have equal sums in every row, column and diagonal.

## Read the code in order

1. Find the number of rows and columns and initialize the answer to zero.
2. Visit each position that can be the top-left corner of a 3 by 3 square.
3. Skip candidates whose center is not 5. Check that the nine values are exactly the integers 1 through 9.
4. Check the three row sums and three column sums. Each must equal 15.
5. Check both diagonal sums. Increase the count when all checks pass.
6. Return the number of valid squares.

## Trace an example

The square [[4,3,8],[9,5,1],[2,7,6]] contains all numbers 1 through 9. Its rows, columns and diagonals each sum to 15, so it counts once. A square of nine 5s fails the distinct-number check.

## Language details

A set comprehension collects the nine values. Comparing it with `set(range(1, 10))` checks both the range and uniqueness. `any` detects a row or column with an incorrect sum.

## Cost

For a grid with R rows and C columns, each candidate takes constant work. Time is O(RC) and extra space is O(1).
