# Python3 walkthrough

## Inputs and output

Increase individual numbers by one as many times as needed until all values are distinct. Return the minimum number of increments.

## Read the code in order

1. Sort the numbers in ascending order.
2. Initialize the move count and next free value.
3. For each number, choose the larger of the number and next free value.
4. Add the difference between the chosen and original values to the move count.
5. Set next free to one above the chosen value.
6. Return the total moves.

## Trace an example

For [1,1,2], place the first 1 at 1. The second 1 moves to 2, costing one. The original 2 moves to 3, costing one. The total is 2.

## Language details

The loop visits values in ascending order, ensuring later placements cannot collide with earlier ones.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort the input and use their sorting implementation's auxiliary space.
