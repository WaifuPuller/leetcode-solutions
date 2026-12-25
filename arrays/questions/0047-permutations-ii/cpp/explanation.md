# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the values so duplicates are adjacent. Initialize an empty path and a visited flag for each position.
2. At each level, try each unused position. Skip an equal value if the preceding copy has not been used in this branch.
3. Mark the position, add its value, and recurse. Undo the mark and path choice on return.
4. When the path has the input length, copy it into the answer.

The recursive function tracks the next path position. The vis array records which input indices are already used. The duplicate check requires equal copies to be chosen in a consistent order. On a complete path, the code copies it to ans. Returning from recursion clears the visited flag.

## Example

For [1,1,2], choosing the first 1 then the second 1 then 2 yields [1,1,2]. The other distinct results are [1,2,1] and [2,1,1]. Skipping equivalent choices prevents duplicates.

## Cost

At most O(n·n!) time including copying results, and O(n) auxiliary space excluding output.

The visited array tracks indices rather than values so two equal numbers can both appear in one permutation.
