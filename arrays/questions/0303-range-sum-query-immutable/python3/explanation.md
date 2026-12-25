# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Create a prefix array with an initial zero.
2. For each input value, add it to the previous prefix total.
3. For a range from left to right, subtract the prefix at left from the prefix at right+1.

The prefix array starts with zero. Each new entry adds the next input value to the previous total. The range method subtracts the total before left from the total through right.

## Example

For [-2,0,3,-5,2,-1], prefixes begin [0,-2,-2,1,-4,-2,-3]. The sum from index 0 to 2 is 1 minus 0, or 1.

## Cost

O(n) construction time and space. Each range query takes O(1) time.

The extra initial zero makes a range beginning at index zero work without a special case.
