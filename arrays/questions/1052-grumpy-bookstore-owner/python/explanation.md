# Grumpy Bookstore Owner in Python

## What the input means

Each minute has a customer count and a flag showing whether the owner is grumpy. The owner can suppress grumpiness for one continuous window of the given length. Find the maximum number of satisfied customers.

## Code walkthrough

1. Customers in minutes with grumpy = 0 are already satisfied. Add them to base.
2. Track extra customers who would become satisfied if grumpiness were suppressed in the current window.
3. Move the window one minute at a time. Add the new grumpy minute and remove the minute that has left the window.
4. Keep the largest extra total seen and add it to base.

## Language notes

zip pairs corresponding customer counts and flags. The generator sums only already-satisfied customers.

## Example

For customers [1,0,1,2,1,1,7,5], grumpy [0,1,0,1,0,1,0,1], and minutes = 3, base is 1+1+1+7 = 10. The best window covers the last three minutes and gains 1+5 = 6. The answer is 16.

## Time and space

Time O(n), extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/grumpy-bookstore-owner/submissions/2226847779/).
