# Java walkthrough

## Inputs and output

Given two square binary images, shift one horizontally and vertically. Count positions where both images contain a one after the shift. Return the largest possible overlap.

## Read the code in order

1. Scan both images and record the coordinates of their ones.
2. For each one in the first image, pair it with every one in the second.
3. Subtract the first coordinates from the second to obtain the row and column shift.
4. Increase the count for this shift and update the best count.
5. Return the largest count, or zero if no pairs exist.

## Trace an example

If a one at (0,0) in the first image aligns with a one at (1,1) in the second, the shift is (1,1). Every other pair with this same shift contributes another overlapping cell.

## Language details

The two-dimensional `shifts` array stores counts. Adding n-1 to each offset converts negative shifts into valid array indices.

## Cost

For n by n images, there are at most n² ones in each. Pairing them takes O(n⁴) time. Coordinate lists and shift counts use O(n²) space.
