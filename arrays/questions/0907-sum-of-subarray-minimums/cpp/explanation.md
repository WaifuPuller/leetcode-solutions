# C++ walkthrough

## Inputs and output

For every contiguous, nonempty part of arr, find its smallest value. Add those values and return the remainder after division by 1,000,000,007.

## Read the code in order

1. Create an empty stack and set the total to zero.
2. Visit each index, plus one final position that empties the stack.
3. While the current value is smaller or equal, pop the middle index.
4. Find the previous smaller index, or use -1 if none exists.
5. Multiply the popped value by the number of possible left and right endpoints and add it to the total.
6. Push the current index if it is a real position. Return the total modulo 1,000,000,007.

## Trace an example

For [3,1,2,4], the value 1 at index 1 has two choices for the left endpoint and three for the right endpoint. It contributes 1 × 2 × 3 = 6. The other values contribute 3, 4 and 4, giving 17.

## Language details

stack<int> stores indices. The 1LL factor promotes multiplication to long long, and static_cast<int> converts the final remainder.

## Cost

Each index is pushed and popped once, so time is O(n). The stack uses O(n) space. Java and C++ use a 64-bit total to avoid overflow during multiplication.
