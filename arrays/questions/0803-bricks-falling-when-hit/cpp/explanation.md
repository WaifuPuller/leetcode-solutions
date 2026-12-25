# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Remove all hit bricks from the working grid.
2. Union remaining neighboring bricks and connect top-row bricks to the roof.
3. Restore hits in reverse order and union each restored brick with neighbors.
4. Record the increase in roof component size, excluding the restored brick.

The virtual roof lets one component size represent all stable bricks.

## Example

For [[1,0,0,0],[1,1,1,0]] and hit [1,0], two bricks fall.

## Cost

Near-linear union-find time and O(rows × columns) space.

Repeated hits and empty cells must be handled carefully.
