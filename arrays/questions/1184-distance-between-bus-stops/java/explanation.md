# Distance Between Bus Stops in Java

## What the input means

Bus stops form a circular route. distance[i] is the distance from stop i to the next stop, wrapping back to stop 0. Find the shortest distance between the start and destination stops.

## Code walkthrough

1. Add all segment distances to find the full circle length.
2. Find the lower and higher stop indices. Sum the segments from the lower index up to, but excluding, the higher index.
3. The other route uses the remaining segments, so subtract the first distance from the total.
4. Return the smaller of the two distances.

## Language notes

Java loops once through the array, adding each segment to the total and selected segments to oneWay.

## Example

For distance [1,2,3,4], start 0 and destination 2, one route is 1 + 2 = 3 and the other is 3 + 4 = 7. Return 3.

## Time and space

Time O(n) to sum the route and segments. Extra space is O(1) in Java and C++. The Python slice uses O(n) temporary space.

[Accepted on LeetCode](https://leetcode.com/problems/distance-between-bus-stops/submissions/2226906405/).
