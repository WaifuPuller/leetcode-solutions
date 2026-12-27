# C++ walkthrough

## Inputs and output

Find the minimum sum of a path from the top row of a square matrix to the bottom row. Each step moves down to the same column or one column left or right.

## Read the code in order

1. Copy the first row as the initial best sums.
2. For each later row, allocate a new row of sums.
3. At each column, consider the previous row's same column and valid adjacent columns.
4. Add the smallest previous sum to the current cell value.
5. Replace the previous row with the new row.
6. Return the smallest value in the final row.

## Trace an example

For [[2,1,3],[6,5,4],[7,8,9]], the second row's best sums are [7,6,5]. The third row becomes [13,13,14]. The answer is 13.

## Language details

vector::swap exchanges the working rows. min_element finds the smallest final sum.

## Cost

Each of the n² cells is processed once, giving O(n²) time. Two rows of length n use O(n) auxiliary space.
