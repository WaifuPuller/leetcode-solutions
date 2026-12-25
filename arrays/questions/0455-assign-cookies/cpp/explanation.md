# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort greed values and cookie sizes.
2. Skip cookies too small for the current child.
3. When a cookie fits, advance to the next child and cookie.

Two indices track the child and cookie positions. Each successful match consumes one cookie.

## Example

For greed [1,2,3] and cookies [1,1], only the first child is satisfied.

## Cost

O(n log n + m log m) time; sorting space depends on the language.

Skipping a too-small cookie is safe because later children need at least as much.
