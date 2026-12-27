# Java walkthrough

## Inputs and output

Choose disjoint sets of rods to build two supports of equal height. Return the greatest possible common height.

## Read the code in order

1. Initialize the map with difference zero and shorter height zero.
2. For each rod, copy the map to represent skipping it.
3. For each old difference, add the rod to the taller support and update the new difference.
4. Also add it to the shorter support. The new shorter height increases by min(difference, rod).
5. Keep only the greatest shorter height for each difference.
6. Return the shorter height stored for difference zero.

## Trace an example

For rods [1,2,3,6], one support can use 6 and the other 1+2+3. The common height is 6.

## Language details

HashMap copies the current states. getOrDefault supplies the initial value for a new state.

## Cost

If S is the sum of rods, differences range from 0 to S. The map-based DP takes O(nS) expected time and O(S) space.
