# C++ walkthrough

## Inputs and output

Return any k points with the smallest Euclidean distances to the origin (0,0). The answer may be in any order.

## Read the code in order

1. For each point, compute x² + y² as its sorting key.
2. Sort the points by increasing squared distance.
3. Take the first k points.
4. Return those points in any order.

## Trace an example

For [(1,3),(-2,2),(5,0)] and k = 2, squared distances are 10, 8 and 25. The first two closest points are (-2,2) and (1,3).

## Language details

The sorting lambda compares squared distances. The vector range constructor copies the first k points.

## Cost

Sorting n points takes O(n log n) time. Returning k points uses O(k) space. Python's sorted copy uses O(n) additional space.
