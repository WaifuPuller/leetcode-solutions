# Two City Scheduling in C++

## What the input means

Each person has a cost to fly to city A and a cost to fly to city B. Send exactly half the people to each city at minimum total cost.

## Code walkthrough

1. For each person, consider cost A minus cost B. A smaller difference makes city A relatively cheaper.
2. Sort people by that difference from smallest to largest.
3. Send the first half to A and the remaining half to B.
4. Add the chosen costs. Swapping a person with a larger difference into A could only increase or preserve the total.

## Language notes

The lambda compares two vector rows by their cost difference. The loop sums the selected city.

## Example

For [[10,20],[30,200],[400,50],[30,20]], differences are -10,-170,350,10. Send the second and first people to A, the others to B. The total is 110.

## Time and space

Time O(n log n) for sorting. Extra space depends on the sorting implementation.

[Accepted on LeetCode](https://leetcode.com/problems/two-city-scheduling/submissions/2226818251/).
