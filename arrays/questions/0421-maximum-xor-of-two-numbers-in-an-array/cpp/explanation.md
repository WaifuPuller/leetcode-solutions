# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with answer and mask equal to zero.
2. Include the next bit in the mask and collect all masked prefixes into a set.
3. Try setting the current answer bit to one.
4. If two prefixes XOR to the candidate, keep that bit. Continue downward.

In Python, | adds a bit to the mask, & extracts a prefix and ^ computes XOR. If prefix XOR candidate is in the set, the candidate is achievable. The trie versions choose the opposite bit whenever possible.

## Example

For [3,10,5,25,2,8], 5 XOR 25 is 28. The prefix checks keep the bits that can be achieved by a pair.

## Cost

O(31n) expected time and O(n) space.

The Python versions use prefix sets to reduce object overhead. Java and C++ use a binary trie, which stores numbers one bit at a time.
