# 1094. Car Pooling

[Open the problem on LeetCode](https://leetcode.com/problems/car-pooling/)

## What the problem asks

Each trip gives a passenger count, pickup location and drop-off location. Determine whether the car can carry every trip without exceeding capacity. Passengers leave at the drop-off location before new ones enter there.

## How to solve it

1. Create a change array indexed by location. Locations range from 0 to 1000.
2. At each pickup, add the passenger count to the change array. At each drop-off, subtract it.
3. Scan locations from left to right, accumulating changes into the number currently onboard.
4. If the number onboard exceeds capacity at any location, return false. Otherwise return true after the scan.

## Walkthrough

For trips [[2,1,5],[3,3,7]] and capacity 4, the car has 2 passengers at location 1 and 5 at location 3. Five exceeds four, so return false.

## Complexity

Time O(n + L), space O(L), where L = 1001 possible locations.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
