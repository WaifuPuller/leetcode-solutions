# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create one mask per word, setting the bit for each lowercase letter.
2. Compare each word with every earlier word.
3. If the masks have no common bit, multiply the word lengths and update the best product.

The mask for a word stores one bit per letter. Set a bit with OR. Compare masks using AND, then multiply lengths only when the result is zero.

## Example

For ['abc','de','a'], the masks for 'abc' and 'de' do not overlap, giving 3·2=6. The word 'a' overlaps 'abc'.

## Cost

O(total letters + n²) time and O(n) mask space.

Bit zero represents a, bit one represents b, and so on.
