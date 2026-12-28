# Car Pooling in C++

## What the input means

Each trip gives a passenger count, pickup location and drop-off location. Determine whether the car can carry every trip without exceeding capacity. Passengers leave at the drop-off location before new ones enter there.

## Code walkthrough

1. Create a change array indexed by location. Locations range from 0 to 1000.
2. At each pickup, add the passenger count to the change array. At each drop-off, subtract it.
3. Scan locations from left to right, accumulating changes into the number currently onboard.
4. If the number onboard exceeds capacity at any location, return false. Otherwise return true after the scan.

## Language notes

The vector stores net changes. Adding each change reconstructs the passenger count.

## Example

For trips [[2,1,5],[3,3,7]] and capacity 4, the car has 2 passengers at location 1 and 5 at location 3. Five exceeds four, so return false.

## Time and space

Time O(n + L), space O(L), where L = 1001 possible locations.

[Accepted on LeetCode](https://leetcode.com/problems/car-pooling/submissions/2226864947/).
