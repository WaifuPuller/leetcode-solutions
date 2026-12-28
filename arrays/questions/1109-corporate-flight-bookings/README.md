# 1109. Corporate Flight Bookings

[Open the problem on LeetCode](https://leetcode.com/problems/corporate-flight-bookings/)

## What the problem asks

There are n flights numbered 1 through n. Each booking adds a number of seats to every flight in an inclusive range. Return the total seats booked for each flight.

## How to solve it

1. Create a difference array with n+1 entries. It records changes in the number of booked seats.
2. For a booking [first,last,seats], add seats at index first−1 and subtract seats at index last. The latter is just after the inclusive range in zero-based indexing.
3. Scan the first n entries, adding each change to a running total.
4. Store each running total in the answer array and return it.

## Walkthrough

For n=5 and bookings [[1,2,10],[2,3,20],[2,5,25]], the changes are [10,45,-10,-20,0,-25]. The running totals for five flights are [10,55,45,25,25].

## Complexity

Time O(b+n), space O(n), where b is the number of bookings.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
