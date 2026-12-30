# Odd String Difference in Python

## Understanding the task

Each word has the same length. Calculate the differences between adjacent letters, using a=0 through z=25. Find the one word whose differences differ from all the others.

## Code walkthrough

1. Calculate or compare the adjacent-letter differences for the first three words.
2. At least two of these words share the common pattern because only one word is unusual.
3. Compare each word with that common pattern and return the first mismatch.

## Language notes

ord returns a character’s numeric code. Subtracting adjacent codes gives the alphabet-position difference.

## Worked example

For [adc,wzy,abc], adc and wzy both have differences [3,-1]. abc has [1,1], so return abc.

## Time and space

O(nL) time for n words of length L. Python creates tuples of length L-1, using O(L) extra space. Java and C++ compare letters directly in O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/odd-string-difference/submissions/2228316413/).
