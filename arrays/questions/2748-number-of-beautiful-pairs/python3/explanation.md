# Number of Beautiful Pairs in Python3

## Understanding the task

undefined

## Code walkthrough

For indices i<j, compare the first digit of nums[i] with the last digit of nums[j]. The pair is beautiful if their greatest common divisor is 1.,Keep counts of first digits for numbers already visited.,For the current last digit, add counts for all first digits that are coprime to it. Then record the current number's first digit.,Use the Euclidean algorithm to calculate the greatest common divisor. Recording after counting ensures i<j.

## Language notes

Python 3 implements Euclid's algorithm with tuple assignment.

## Worked example

For [2,5,1], the first pair compares 2 and 5, which are coprime. The other two pairs end in 1, which is coprime with both earlier first digits. The answer is 3.

## Time and space

There are only ten possible digits. Time O(n × d) to extract first digits, where d is the number of digits per number. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/number-of-beautiful-pairs/submissions/2229011109/).
