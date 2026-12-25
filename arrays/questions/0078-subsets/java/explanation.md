# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Start with an empty path and recurse from the first index.
2. Explore the branch that leaves the current value out.
3. Append the current value, explore the branch that includes it, then remove it.
4. When the index reaches the array length, copy the path into the answer.

The recursive function takes the next index i. At the end it copies the current path t into ans. Otherwise it first recurses without the value, then appends it and recurses again. Removing the last value restores t before returning.

## Example

For [1,2], the choices produce [], [2], [1] and [1,2]. Each element is either present or absent, giving four subsets.

## Cost

O(n·2^n) time to copy all subsets and O(n) recursion and path space, excluding the output.

Copying the path is essential because later recursive calls change it.
