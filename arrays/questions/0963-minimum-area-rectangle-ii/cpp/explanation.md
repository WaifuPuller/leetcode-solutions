# C++ walkthrough

## Inputs and output

Given points in the plane, find the smallest area of any rectangle whose four corners are among the points. The sides may be tilted. Return zero when none exists.

## Read the code in order

1. Create a map from midpoint and squared-length keys to earlier diagonals.
2. Visit every unordered pair of points.
3. Use coordinate sums to represent twice the midpoint without fractions.
4. Compare this diagonal with each earlier diagonal sharing the key.
5. Compute the absolute cross product of the two side vectors and update the minimum.
6. Save the current diagonal's first endpoint. The key determines its opposite endpoint.
7. Return zero if no matching diagonals were found.

## Trace an example

For (0,0), (1,1), (2,0), (1,-1), the diagonals (0,0)-(2,0) and (1,1)-(1,-1) share midpoint (1,0) and length 2. The side vectors (1,1) and (1,-1) give area 2.

## Language details

tuple groups the three key values. A long long product protects the squared-distance calculation from overflow.

## Cost

There are O(n²) point pairs. Comparing diagonals within groups takes at most O(n³) time because each group has at most n/2 diagonals. Ordered-map lookups in C++ add O(n² log n). Storage is O(n²).
