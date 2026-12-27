# C++ walkthrough

## Inputs and output

You may add any integer from -k to k to each element independently. Return the smallest possible difference between the largest and smallest resulting values.

## Read the code in order

1. Find the smallest number in nums.
2. Find the largest number in nums.
3. Subtract the smallest from the largest, then subtract 2k.
4. Return zero if that result is negative. Otherwise return the result.

## Trace an example

For [1,3,6] and k = 2, the original gap is 5. Move 1 to 3 and 6 to 4. The smallest possible gap is 5 - 4 = 1.

## Language details

min_element and max_element return iterators. The * operator reads the value at each iterator.

## Cost

Finding the minimum and maximum takes O(n) time and O(1) extra space.
