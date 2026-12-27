# Java walkthrough

## Inputs and output

Given distinct points in the plane, find the smallest area of an axis-aligned rectangle with all four corners in the points. Return zero if none exists.

## Read the code in order

1. Group points by their x coordinates.
2. Visit columns from left to right and sort the y coordinates in each column.
3. Enumerate each distinct pair of y coordinates.
4. If the pair appeared in an earlier column, compute width times height.
5. Update the best area and remember the current x for that pair.
6. Return zero if no rectangle was found.

## Trace an example

For points (1,1), (1,3), (4,1), (4,3), the y pair (1,3) appears at x = 1 and x = 4. Width is 3 and height is 2, so area is 6.

## Language details

TreeMap visits x coordinates in sorted order. Packing two y values into a long creates a unique pair key.

## Cost

There are at most O(n²) pairs. Hash-map versions take O(n²) expected time and space in the worst case. The C++ ordered map adds a logarithmic factor to pair lookups.
