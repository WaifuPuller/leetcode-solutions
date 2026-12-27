# Python3 walkthrough

## Inputs and output

Each rectangle is given as [x1, y1, x2, y2], its bottom-left and top-right corners. Find the area covered by at least one rectangle. Return the result modulo 1,000,000,007 so it fits the required range.

## Read the code in order

1. Collect and sort distinct x edges.
2. Visit each pair of neighboring edges and collect the y intervals of rectangles covering the strip.
3. Sort intervals by their lower endpoint. Track the furthest covered upper endpoint.
4. For each interval, add only the part extending beyond earlier coverage. Multiply the covered height by the strip width and accumulate modulo 1,000,000,007.
5. Return the accumulated area.

## Trace an example

For [[0,0,2,2],[1,0,2,3],[1,0,3,1]], x edges are 0, 1, 2, 3. The three unit-width strips have covered heights 2, 3, and 1. Their areas sum to 6.

## Language details

The set comprehension gathers unique edges. Tuple sorting orders intervals by their first coordinate, then their second. Integer multiplication does not overflow.

## Cost

With n rectangles there are at most 2n x edges. Sorting up to n intervals per strip takes O(n log n), giving O(n² log n) time and O(n) extra space.
