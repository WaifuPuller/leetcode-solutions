# Maximum Number of Words Found in Sentences in Java

## Understanding the task

Return the largest number of words in any sentence. Each sentence has single spaces between words and no spaces at its ends.

## Code walkthrough

1. Start the best count at zero.
2. For each sentence, count its spaces. A nonempty sentence with s spaces has s+1 words.
3. Compare that word count with best and keep the larger value.
4. Return best after visiting every sentence.

## Language notes

charAt(i) reads the character at index i. Math.max keeps the larger count.

## Worked example

The sentence 'continue to fight' has two spaces and three words. 'please wait' has one space and two words. The maximum is 3.

## Time and space

Scanning all characters takes O(C) time where C is the total number of characters. The counters use O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/submissions/2227847240/).
