# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Add a value 1 at both ends of the array.
2. Let f[i][j] be the best coins from bursting all balloons strictly between i and j.
3. For each interval, try each inner balloon k as the last one. Add the two smaller interval results and the boundary product.
4. Return the result for the interval between the two added boundaries.

The table f stores the best result for open intervals. For each pair of boundaries, try every k between them as the last balloon burst. The two smaller intervals are already solved, so add their results and the final boundary product.

## Example

For [3,1,5,8], add 1 at each end. The best order earns 167 coins. An interval choice combines the coins from its left and right parts with the last balloon's product.

## Cost

O(n³) time and O(n²) space.

Intervals are filled so both smaller intervals are ready before their parent is evaluated.
