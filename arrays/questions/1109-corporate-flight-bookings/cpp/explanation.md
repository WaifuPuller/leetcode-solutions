# Corporate Flight Bookings in C++

## What the input means

There are n flights numbered 1 through n. Each booking adds a number of seats to every flight in an inclusive range. Return the total seats booked for each flight.

## Code walkthrough

1. Create a difference array with n+1 entries. It records changes in the number of booked seats.
2. For a booking [first,last,seats], add seats at index first−1 and subtract seats at index last. The latter is just after the inclusive range in zero-based indexing.
3. Scan the first n entries, adding each change to a running total.
4. Store each running total in the answer array and return it.

## Language notes

The vector has an extra sentinel entry for the change after the final flight.

## Example

For n=5 and bookings [[1,2,10],[2,3,20],[2,5,25]], the changes are [10,45,-10,-20,0,-25]. The running totals for five flights are [10,55,45,25,25].

## Time and space

Time O(b+n), space O(n), where b is the number of bookings.

[Accepted on LeetCode](https://leetcode.com/problems/corporate-flight-bookings/submissions/2226869970/).
