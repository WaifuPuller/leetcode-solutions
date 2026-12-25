# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the input and start with an empty path.
2. Include the current value and recurse to the next index.
3. Remove that value from the path. Skip remaining copies of the same value before exploring the exclusion branch.
4. At the end of the input, copy the path into the answer.

The path t holds the current subset. After the include branch, pop restores the path. The loop skips equal values before the exclude branch, so the same subset is not produced twice.

## Example

For [1,2,2], the distinct subsets are [], [1], [2], [1,2], [2,2] and [1,2,2]. Skipping equal values in the exclusion branch avoids repeating [2].

## Cost

O(n·2^n) time in the worst case, including output copies. O(n) recursion and path space excluding results.

A copy of the path is saved because recursion later changes the original path.
