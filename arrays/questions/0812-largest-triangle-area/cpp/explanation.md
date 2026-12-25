# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Try every triple of points.
2. Form two vectors from the first point to the other two.
3. Take half the absolute cross product and keep the largest area.

The determinant u₁v₂−u₂v₁ gives twice the signed area.

## Example

Points (0,0), (0,2), (2,0) form a triangle of area 2.

## Cost

O(n³) time and O(1) space.

Repeated or collinear points contribute zero area.
