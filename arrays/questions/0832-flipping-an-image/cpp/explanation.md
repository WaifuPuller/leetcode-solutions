# C++ walkthrough

## Inputs and output

Reverse every row of a square binary image, then replace each zero with one and each one with zero. Return the resulting image.

## Read the code in order

1. Visit each row of the image.
2. Set left to the first index and right to the last index.
3. While left is at or before right, read the two values and invert each with XOR 1.
4. Write the inverted right value to the left position and the inverted left value to the right position. Move both indices inward.
5. Return the updated image after processing every row.

## Trace an example

For row [1,1,0], the outer values 1 and 0 become 1 and 0 in reversed, inverted order. The middle 1 becomes 0. The result is [1,0,0].

## Language details

The `^` operator toggles a bit when paired with 1. `auto& row` references the original row, allowing in-place changes. Temporary variables preserve the original pair.

## Cost

An n by n image has n² cells. Time is O(n²). The algorithm uses O(1) extra space because it updates the image in place, excluding the returned image.
