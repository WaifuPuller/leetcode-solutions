# C++ walkthrough

## Inputs and output

A binary grid contains only zeros and ones. Each row is a binary number with its most significant bit on the left. You may flip any entire row or column. Find the maximum possible sum of the row numbers.

## Read the code in order

1. Read the number of rows and columns.
2. Add the leading bit value once for every row.
3. For each later column, calculate each bit after the imaginary row flip. XOR with the first bit and then 1 performs that change.
4. Choose the larger count of ones or zeros. Multiply by the column's power of two and add it to the score.
5. Return the score.

## Trace an example

For [[0,0,1],[1,1,1]], flip the first row to get [1,1,0]. The second row stays [1,1,1]. The last column has one 1 either way, so the total is 6 + 7 = 13.

## Language details

The vector of vectors represents the grid. The bitwise operators ^ and << transform bits and compute place values.

## Cost

For r rows and c columns, the code examines each cell once, using O(r × c) time and O(1) extra space.
