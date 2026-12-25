# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort house and heater positions.
2. For a trial radius, sweep through houses and heaters to check coverage.
3. If coverage succeeds, search smaller radii. Otherwise search larger radii.
4. Return the first radius that covers all houses.

The check compares each house with the left and right ends of a heater's coverage interval.

## Example

Houses [1,2,3] and heater [2] need radius 1.

## Cost

O((h+t) log R + h log h + t log t) time for h houses, t heaters and search range R.

The sorted sweep never needs to move a pointer backward.
