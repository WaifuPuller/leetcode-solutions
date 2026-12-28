# Capacity To Ship Packages Within D Days in Java

## What the input means

Packages must be shipped in their given order. A ship carries at most its capacity each day. Find the smallest capacity that ships all packages within the given number of days.

## Code walkthrough

1. The capacity must be at least the heaviest package. Shipping everything in one day gives an upper bound equal to the sum of weights.
2. Try the middle capacity. Simulate loading packages in order, starting a new day whenever the next package would exceed capacity.
3. If the simulation needs no more than the allowed days, this capacity works. Keep it as the upper bound and search for a smaller one.
4. If it needs too many days, every smaller capacity also fails. Move the lower bound above the tried capacity.
5. When the bounds meet, they identify the smallest working capacity.

## Language notes

The midpoint expression avoids adding two potentially large bounds. The loop simulates each trial capacity.

## Example

For weights [3,2,2,4,1] and 3 days, capacity 6 ships [3,2], [2,4], [1]. Capacity 5 needs four days, so 6 is the minimum.

## Time and space

Time O(n log S), where S is the total weight, because each binary search step scans the packages. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/submissions/2226801380/).
